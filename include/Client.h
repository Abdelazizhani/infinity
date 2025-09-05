#ifndef CLIENT_H
#define CLIENT_H
#include "Person.h"
#include <Validation.h>
#include <iostream>
using namespace std;
class Client : public Person
{
private:
    double balance;

public:
    Client()
    {
        balance = 1500;
    }
    void setBalance(double balance)
    {
        if(Validation::isValidBalance(balance))
            this->balance = balance ;
        else
        {
            double Balance ;
            while(true)
            {
                cin >> Balance ;
                if(Validation::isValidBalance(Balance))
                {
                    this->balance = Balance;
                    break;
                }
            }
        }
    }

    double getBalance()
    {
        return this->balance;
    }

    void deposit(double amount)
    {
        if(Validation::isValiddeposit(amount))
            balance += amount;
        else cout <<"Invalid transaction, amount must be greater than zero.\n";
    }

    void withdraw(double amount)
    {
        if(Validation::isValidWithDrawAndTransfer(amount, this->balance))
            this->balance-=amount;
        else cout<<"Withdrawal is not available. The amount is not available in your account.\n";
    }

    void transferTo(double amount, Client& recipient)
    {
        if(Validation::isValidWithDrawAndTransfer(amount,this->balance))
        {
            this->balance-=amount;
            recipient.deposit(amount);
        }
        else cout<<"Invalid transaction, The amount is not available in your account.\n";

    }

    void checkBalance()
    {
        cout << "Balance: " << getBalance() << endl;
    }

    void displayFunction()
    {
        cout << "Client Info:\n";
        cout << "ID: " << getID() << "\n";
        cout << "Name: " << getName() << "\n";
        cout << "Password: " << getPassword() << "\n";
        cout << "Balance: " << getBalance() << "\n";
    }
};

#endif // CLIENT_H
