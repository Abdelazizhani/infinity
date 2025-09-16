#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "FileManager.h"
#include "Parser.h"
#include <iostream>
#include <Validation.h>
#include <Person.h>
#include "Client.h"
#include <vector>
#include <fstream>
using namespace std ;
class Employee : public Person
{
protected :
    double salary ;
public :
    Employee()
    {
        salary = 5000 ;
    }
    Employee(int id , string name , string password , double salary) : Person(id, name , password)
    {
        this->salary = salary ;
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
    void addClient(Client &client)
    {
        FileManager f;
        f.addClient(client);
    }
    void listClient()
    {
        FileManager f;
        f.getAllClients();
    }
    Client* searchClient(int id)
    {
        fstream file("Client.txt", ios::in);
        string line ;
        while(getline(file, line))
        {
            Client c= Parser::parseToClient(line);
            if(c.getID() == id)
            {
                file.close();
                return new Client(c);
            }
        }
        file.close();

        return NULL;
    }
    void editClient(int id, string name, string password, double balance)
    {
        Client* c = searchClient(id);
        if(c == NULL)
        {
            cout << "Client with this id not found\n";
            return ;
        }
        c->setName(name);
        c->setPassword(password);
        c->setBalance(balance);
        fstream file("Client.txt", ios::in);
        vector<Client> clients;
        string line;
        while(getline(file,line))
        {
            clients.push_back(Parser::parseToClient(line));
        }
        file.close();
        for(auto &cl : clients)
        {
            if(cl.getID() == id)
            {
                cl = *c ;
                break;
            }
        }
        fstream addToFile("Client.txt", ios::trunc|ios::out);
        for(auto &cl : clients)
        {
            addToFile << cl.getID() <<'&'<<cl.getName()<<'&'<<cl.getPassword()<<'&'<<cl.getBalance()<<endl ;
        }
        addToFile.close();
        cout << "Client updated.\n";
        delete c ;
    }

};

#endif // EMPLOYEE_H
