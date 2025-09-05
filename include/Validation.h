#ifndef VALIDATION_H
#define VALIDATION_H
#include <iostream>
#include <string>
using namespace std ;
class Validation
{
public:
    static bool isValidName(string name)
    {
        for(char c : name)
        {
            if(!isalpha(c)) return false ;
        }
        return name.size()>=5 && name.size()<=20;
    }
    static bool isValidPassword(string password)
    {
        return password.size() >=8 && password.size()<=20;
    }
    static bool isValidBalance(double balance)
    {
        return balance >= 1500;
    }
    static bool isValiddeposit(double amount)
    {
        return amount > 0 ;
    }
    static bool isValidWithDrawAndTransfer(double amount, double balance)
    {
        return amount > 0 && amount <= balance ;
    }
    static bool isValidSalary(double salary)
    {
        return salary >=5000.0 ;
    }
};

#endif // VALIDATION_H
