#pragma once
#include <iostream>
#include "Client.h"
#include <string>
#include <sstream>
#include <vector>
using namespace std;
class Employee;
class Admin;
class Parser
{
public:
    static vector<string> split(string line);
    static Client parseToClient(string line);
    static Employee parseToEmployee(string line);
    static Admin parseToAdmin(string line);
};

