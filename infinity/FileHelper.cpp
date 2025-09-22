#include "FileHelper.h"
#include "Employee.h"
using namespace std;
void FileHelper::saveLast(string file, int id)
{
    fstream save(file, ios::trunc | ios::out);
    save << id;
    save.close();
}
int FileHelper::getLast(string file)
{
    fstream get(file, ios::in);
    int id;
    get >> id;
    return id;
}
void FileHelper::saveClient(Client c)
{
    fstream save("Client.txt", ios::app | ios::out);
    save << endl << c.getID() << '&' << c.getName() << '&' << c.getPassword() << '&' << c.getBalance();
    save.close();
    saveLast("ClientID.txt", getLast("ClientID.txt") + 1);
}
void FileHelper::saveEmployee(Employee e)
{
    fstream save("Employee.txt", ios::app | ios::out);
    save << endl << e.getID() << '&' << e.getName() << '&' << e.getPassword() << '&' << e.getSalary();
    save.close();
    saveLast("EmployeeID.txt", getLast("EmployeeID.txt") + 1);
}
void FileHelper::saveAdmin(Admin a)
{
    fstream save("Admin.txt", ios::app | ios::out);
    save << endl << a.getID() << '&' << a.getName() << '&' << a.getPassword() << '&' << a.getSalary();
    save.close();
    saveLast("AdminID.txt", getLast("AdminID.txt") + 1);
}
void FileHelper::clearFile(string file, string lastIdFile)
{
    fstream reset(file, ios::out | ios::trunc);
    reset.close();
    saveLast(lastIdFile, 0);
}
void FileHelper::getClients()
{
    fstream getAll("Client.txt", ios::in);
    string line;
    while (getline(getAll, line))
    {
        if (line.empty()) continue;
        Client c = Parser::parseToClient(line);
        c.displayFunction();
    }
}
void FileHelper::getEmployees()
{
    fstream getAll("Employee.txt", ios::in);
    string line;
    while (getline(getAll, line))
    {
        if (line.empty()) continue;
        Employee e = Parser::parseToEmployee(line);
        e.displayFunction();
    }
}
void FileHelper::getAdmins()
{
    fstream getAll("Admin.txt", ios::in);
    string line;
    while (getline(getAll, line))
    {
        if (line.empty()) continue;
        Admin a = Parser::parseToAdmin(line);
        a.displayFunction();
    }
}