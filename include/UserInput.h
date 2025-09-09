#ifndef USERINPUT_H
#define USERINPUT_H
#include <iostream>
#include <Validation.h>
class UserInput
{
public :
    static string enterName()
    {
        string name ;
        while(true)
        {
            cout << "Enter name : ";
            cin >> name ;
            if(Validation::isValidName(name))
            {
                return name ;
            }
            cout << "Invalid name\n";
        }
    }
    static string enterPassword()
    {
        string password ;
        while(true)
        {
            cout << "Enter password : ";
            cin >> password ;
            if(Validation::isValidPassword(password))
            {
                return password ;
            }
            cout << "Invalid password\n";
        }
    }
    static double enterBalance()
    {
        double balance;
        while(true)
        {
            cout << "Enter balance : ";
            cin >> balance ;
            if(Validation::isValidBalance(balance))
            {
                return balance ;
            }
            cout << "Invalid balance\n";
        }
    }
    static double enterSalary()
    {
        double salary;
        while(true)
        {
            cout << "Enter salary : ";
            cin >> salary ;
            if(Validation::isValidSalary(salary))
            {
                return salary ;
            }
            cout << "Invalid salary\n";
        }
    }

};

#endif // USERINPUT_H
