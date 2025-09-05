#ifndef PERSON_H
#define PERSON_H
#include <iostream>
#include <Validation.h>
#include <string>
using namespace std;
class Person
{
protected :
    int id ;
    string name, password ;
public :
    person()
    {
        id = 0 ;
    }
    void setID(int id)
    {
        this->id = id ;
    }
    int getID()
    {
        return this->id ;
    }
    void setName(string name)
    {
        if(Validation::isValidName(name))
            this->name = name ;
        else
        {
            string Name ;
            while(true)
            {
                cin >> Name ;
                if(Validation::isValidName(Name))
                {
                    this->name = Name;
                    break;
                }
            }
        }
    }
    string getName()
    {
        return this->name;
    }
    void setPassword(string password)
    {
        if(Validation::isValidPassword(password))
            this->password = password ;
        else
        {
            string Password ;
            while(true)
            {
                cin >> Password ;
                if(Validation::isValidPassword(Password))
                {
                    this->password = Password ;
                    break;
                }
            }
        }
    }
    string getPassword()
    {
        return this->password ;
    }
    virtual void displayFunction() = 0 ;
};

#endif // PERSON_H
