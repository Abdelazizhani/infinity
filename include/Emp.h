#ifndef EMP_H
#define EMP_H
#include <iostream>
#include <string>
#include <Person.h>
#include <Validation.h>
class Emp : public Person{
 private :
     double salary ;
 public :
    Emp(){

         salary = 5000.0 ;
    }

        void setSalary(double salary)
    {
        if(Validation::isValidSalary(salary))
        this->salary = salary ;
        else{
            double salary ;
            while(true)
            {
                cin >> salary ;
                if(Validation::isValidSalary(salary))
                {
                    this->salary = salary;
                    break;
                }
            }
        }
    }
    double getSalary()
    {
        return this->salary;
    }
    void displayFunction(){
    cout<<"name"<<name<<endl;
    cout<<"password"<<password<<endl;
    cout<<"id"<<id<<endl;
    cout<<"salary"<<salary<<endl;
    }

};


#endif // EMP_H
