#ifndef CLIENT_H
#define CLIENT_H
#include "Person.h"
#include <iostream>
using namespace std;

class Client : public Person {
private:
    double balance;

public:
    void setBalance(double b) {
        if (b >= 1500)
            balance = b;
        else {
            while (true) {
                cin >> b;
                if (b >= 1500) break;
            }
            balance = b;
        }
    }

    double getBalance() { return balance; }

    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient balance\n";
    }

    void transferTo(double amount, Client& recipient) {
        if (amount <= balance) {
            balance -= amount;
            recipient.deposit(amount);
        } else {
            cout << "Transfer failed: insufficient balance\n";
        }
    }

    void checkBalance() {
        cout << "Balance: " << balance << endl;
    }

    void displayFunction() override {
        cout << "Client Info:\n";
        cout << "ID: " << getID() << "\n";
        cout << "Name: " << getName() << "\n";
        cout << "Password: " << getPassword() << "\n";
        cout << "Balance: " << balance << "\n";
    }
};

#endif // CLIENT_H
