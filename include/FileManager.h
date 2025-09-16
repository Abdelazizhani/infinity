#ifndef FILEMANAGER_H
#define FILEMANAGER_H
#include <iostream>
#include <fstream>
#include "Client.h"
#include <DataSourceInterface.h>
using namespace std ;
class FileManager : public DataSourceInterface
{
public :
    void addClient(Client c)
    {
        FilesHelper::saveClient(c);
    }
    void getAllClients()
    {
        FilesHelper::getClients();
    }
    void removeAllClients()
    {
        FilesHelper::clearFile("Client.txt","ClientID.txt");
    }
};

#endif // FILEMANAGER_H