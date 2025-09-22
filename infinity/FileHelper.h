#pragma once
#include <iostream>
#include <fstream>
#include "Client.h"
#include "Parser.h"
#include "Admin.h"
using namespace std;
class Employee;
class FileHelper
{
public:
    static void saveLast(string file, int id);
    static int getLast(string file);
    static void saveClient(Client c);
    static void saveEmployee(Employee e);
    static void saveAdmin(Admin a);
    static void clearFile(string file, string lastIdFile);
    static void getClients();
    static void getEmployees();
    static void getAdmins();
};

