#pragma once
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Employee.h";
class FileManger;
class Parser;
using namespace std;
class Admin : public Employee
{
public :
    Admin()
    {

    }
    Admin(int id, string name, string password, double salary) : Employee(id, name, password, salary)
    {

    }
    void addEmployee(Employee& employee);
    void listEmployee();
    Employee* searchEmployee(int id);
    void editEmployee(int id, string name, string password, double salary);
};

