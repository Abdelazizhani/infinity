#include <iostream>
#include "FileHelper.h"
#include "FileManager.h"
#include "Employee.h"
#include "UserInput.h"
#include "Client.h"
using namespace std;
int main()
{ 
    Employee e;
    Client c;
    c.setName(UserInput::enterName());
    c.setPassword(UserInput::enterPassword());
    c.setID(FileHelper::getLast("ClientID.txt")+1);
    c.setBalance(UserInput::enterBalance());
    e.addClient(c);
    return 0;
}