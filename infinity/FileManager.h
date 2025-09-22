#pragma once
#include <iostream>
#include "DataSourceInterface.h"
#include "Client.h"
#include "FileHelper.h"
using namespace std;
class Employee;
    class FileManager : public DataSourceInterface
    {
    public:
        void addClient(Client c);
        void getAllClients();
        void removeAllClients();
        void addEmployee(Employee e);
        void getAllEmployees();
        void removeAllEmployees();
        void addAdmin(Admin a);
        void getAllAdmins();
        void removeAllAdmins();
    };

