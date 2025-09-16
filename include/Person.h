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
    Person()
    {
        id = 0 ;
    }
    Person(int id , string name , string password)
    {
        this->id = id ;
        this->name = name ;
        this->password = password ;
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
        this->name = name ;
    }
    string getName()
    {
        return this->name;
    }
    void setPassword(string password)
    {
        this->password = password ;
    }
    string getPassword()
    {
        return this->password ;
    }
    virtual void displayFunction() = 0 ;
};

#endif // PERSON_H
