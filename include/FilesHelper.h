#ifndef FILESHELPER_H
#define FILESHELPER_H
#include <iostream>
#include <string>
#include <Parser.h>
#include <Client.h>
#include <fstream>
using namespace std;
class FilesHelper
{
public :
    static void saveLast(string file,int id)
    {
        fstream save(file , ios::trunc | ios::out );
        save << id ;
        save.close();
    }
    static int getLast(string file)
    {
        fstream get(file , ios::in);
        int id ;
        get >> id ;
        return id ;
    }
    static void saveClient(Client c)
    {
        fstream save("Client.txt" , ios::app | ios::out);
        save << endl << c.getID() << '&' << c.getName() << '&' << c.getPassword() << '&' << c.getBalance();
        save.close();
        saveLast("ClientID.txt" , getLast("ClientID.txt")+ 1 );
    }
    static void clearFile(string file , string lastIdFile)
    {
        fstream reset(file ,ios::out | ios::trunc);
        reset.close();
        saveLast(lastIdFile,0);
    }
    static void getClients()
    {
        fstream getAll("Client.txt" , ios::in);
        string line ;
        while(getline(getAll , line))
        {
            Client c = Parser::parseToClient(line);
            c.displayFunction();
        }
    }
};
#endif // FILESHELPER_H
