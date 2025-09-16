#ifndef DATASOURCEINTERFACE_H
#define DATASOURCEINTERFACE_H
#include <iostream>
using namespace std ;
class DataSourceInterface
{
protected:
    virtual void addClient(Client c)=0;
  //  virtual void addEmployee(Employee e)=0;
    //virtual void addAdmin(Admin a)=0;
    virtual void getAllClients()=0;
    //virtual void getAllEmployees()=0;
    //virtual void getAllAdmins()=0;
    virtual void removeAllClients()=0;
    //virtual void removeAllEmployees()=0;
    //virtual void removeAllAdmins()=0;
};

#endif // DATASOURCEINTERFACE_H
