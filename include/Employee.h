#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <Validation.h>
#include <Person.h>
using namespace std ;
class Employee
{
protected :
    double salary ;
public :
    Employee()
    {
        salary = 5000 ;
    }
    void setSalary(double salary)
    {
        this->salary = salary ;
    }
    double getSalary()
    {
        return this->salary ;
    }
    void displayFunction()
    {
        cout << "Employee Info:\n";
        cout << "ID: " << getID() << "\n";
        cout << "Name: " << getName() << "\n";
        cout << "Password: " << getPassword() << "\n";
        cout << "Salary: " << getSalary() << "\n";
    }
};

#endif // EMPLOYEE_H
