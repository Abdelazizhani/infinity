#pragma once
#include <string>
#include <fstream>
#include <vector>
#include "Person.h"
class Client;
class FileManger;
class Parser;
using namespace std;
class Employee : public Person
{
protected:
    double salary;
public:
    Employee()
    {
        salary = 5000;
    }
    Employee(int id, string name, string password, double salary) : Person(id, name, password)
    {
        this->salary = salary;
    }
    void setSalary(double salary)
    {
        this->salary = salary;
    }
    double getSalary()
    {
        return this->salary;
    }
    void displayFunction()
    {
        cout << "Employee Info:\n";
        cout << "ID: " << getID() << "\n";
        cout << "Name: " << getName() << "\n";
        cout << "Password: " << getPassword() << "\n";
        cout << "Salary: " << getSalary() << "\n";
    }
    void addClient(Client& client);
    void listClient();
    Client* searchClient(int id);
    void editClient(int id, string name, string password, double balance);
};
