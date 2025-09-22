#include "Admin.h"
#include "FileManager.h"
#include "Parser.h" 
void Admin::addEmployee(Employee& employee)
{
    FileManager f;
    f.addEmployee(employee);
}
void Admin::listEmployee()
{
    FileManager f;
    f.getAllEmployees();
}
Employee* Admin::searchEmployee(int id)
{
    fstream file("Employee.txt", ios::in);
    string line;
    while (getline(file, line))
    {
        if (line.empty()) continue;
        Employee e = Parser::parseToEmployee(line);
        if (e.getID() == id)
        {
            file.close();
            return new Employee(e);
        }
    }
    file.close();

    return NULL;
}
void Admin::editEmployee(int id, string name, string password, double salary)
{
    Employee* e = searchEmployee(id);
    if (e == NULL)
    {
        cout << "Employee with this id not found\n";
        return;
    }
    e->setName(name);
    e->setPassword(password);
    e->setSalary(salary);
    fstream file("Employee.txt", ios::in);
    vector<Employee> employees;
    string line;
    while (getline(file, line))
    {
        if (line.empty()) continue;
        employees.push_back(Parser::parseToEmployee(line));
    }
    file.close();
    for (auto& em : employees)
    {
        if (em.getID() == id)
        {
            em = *e;
            break;
        }
    }
    fstream addToFile("Employee.txt", ios::trunc | ios::out);
    for (auto& em : employees)
    {
        addToFile << em.getID() << '&' << em.getName() << '&' << em.getPassword() << '&' << em.getSalary() << endl;
    }
    addToFile.close();
    cout << "Employee updated.\n";
    delete e;
}

