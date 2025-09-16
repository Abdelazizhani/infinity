#ifndef PARSER_H
#define PARSER_H
#include <iostream>
#include <Client.h>
#include <Employee.h>
#include <Admin.h>
#include <string>
#include <sstream>
#include <vector>
using namespace std ;
class Parser
{
public :
    static vector<string> split(string line)
    {
        vector<string> container  ;
        string element ;
        stringstream source(line);
        while(getline(source,element,'&'))
        {
            container.push_back(element);
        }
        return container ;
    }
    static Client parseToClient(string line)
    {
        vector<string> data = split(line);
        int id = stoi(data[0]);
        string name = data[1];
        string password  = data[2];
        double balance = stod(data[3]);
        return Client(id,name,password,balance);
    }
//    static Employee parseToEmployee(string line)
//    {
//        vector<string> data = split(line);
//        int id = stoi(data[0]);
//        string name = data[1];
//        string password = data[2];
//        double salary = data[3];
//        return Employee(id,name,password,salary);
//    }
//    static Admin parseToAdmin(string line)
//    {
//        vector<string> data = split(line);
//        int id = stoi(data[0]);
//        string name = data[1];
//        string password = data[2];
//        double salary = data[3];
//        return Admin(id,name,password,salary);
//    }
};
#endif // PARSER_H
