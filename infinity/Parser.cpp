#include "Parser.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;
 vector<string> Parser::split(string line)
{
    vector<string> container;
    string element;
    stringstream source(line);
    while (getline(source, element, '&'))
    {
        container.push_back(element);
    }
    return container;
}
 Client Parser::parseToClient(string line)
{
    vector<string> data = split(line);
    int id = stoi(data[0]);
    string name = data[1];
    string password = data[2];
    double balance = stod(data[3]);
    return Client(id, name, password, balance);
}
 Employee Parser::parseToEmployee(string line)
{
    vector<string> data = split(line);
    int id = stoi(data[0]);
    string name = data[1];
    string password = data[2];
    double salary = stod(data[3]);
    return Employee(id, name, password, salary);
}
 Admin Parser::parseToAdmin(string line)
{
    vector<string> data = split(line);
    int id = stoi(data[0]);
    string name = data[1];
    string password = data[2];
    double salary = stod(data[3]);
    return Admin(id, name, password, salary);
}