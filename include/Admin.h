#ifndef ADMIN_H
#define ADMIN_H
#include <Employee.h>
#include <iostream>
#include <vector>
#include <fstream>
using namespace std ;
class Admin : public Employee
{
    Admin()
    {

    }
    Admin(int id, string name, string password, double salary) : Employee(id,name,password,salary)
    {

    }

};

#endif // ADMIN_H
