#include <iostream>
#include <string>
#include "validation.h"
using namespace std;
class person
{
private:
    string name,password;
    int id;
public:
    person()
    {
    }
    person(string n,string p,int i)
    {
        name=n;
        password=p;
        id=i;
    }
    void set_name(string n)
    {
        if(validation::valid_name(n))
            name=n;
    }
    void set_password(string p)
    {
        if(validation::valid_password(p))
            password=p;
    }
    void set_id(int i)
    {
        id=i;
    }
    string get_name()
    {
        return name;
    }
    string get_password()
    {
        return password;
    }
    int get_id()
    {
        return id;
    }
    virtual void display()
    {
        cout<<"Name= "<<name<<endl;
        cout<<"ID= "<<id<<endl;
    }

};



int main()
{

    return 0;
}
