#include <iostream>
#include <UserInput.h>
#include <Client.h>
using namespace std ;
int main()
{
    Client c ;
    c.setName(UserInput::enterName());
    c.setBalance(UserInput::enterBalance());
    c.setID(352);
    c.setPassword(UserInput::enterPassword());
    c.displayFunction();
    return 0;
}
