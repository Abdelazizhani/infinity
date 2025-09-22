#include "FileManager.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;
    void FileManager::addClient(Client c)
    {
        FileHelper::saveClient(c);
    }
    void FileManager::getAllClients()
    {
        FileHelper::getClients();
    }
    void FileManager::removeAllClients()
    {
        FileHelper::clearFile("Client.txt", "ClientID.txt");
    }
    void FileManager::addEmployee(Employee e)
    {
        FileHelper::saveEmployee(e);
    }
    void FileManager::getAllEmployees()
    {
        FileHelper::getEmployees();
    }
    void FileManager::removeAllEmployees()
    {
        FileHelper::clearFile("Employee.txt", "EmployeeID.txt");
    }
    void FileManager::addAdmin(Admin a)
    {
        FileHelper::saveAdmin(a);
    }
    void FileManager::getAllAdmins()
    {
        FileHelper::getAdmins();
    }
    void FileManager::removeAllAdmins()
    {
        FileHelper::clearFile("Admin.txt", "AdminID.txt");
    }