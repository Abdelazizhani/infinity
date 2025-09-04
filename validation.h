#ifndef VALIDATION_H
#define VALIDATION_H
#include <string>
using namespace std;
class validation
{
public:

    static bool valid_name(string name)
    {
        if(name.size()>=5 && name.size()<=20)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    static bool valid_password(string password)
    {
        if(password.size()>=8 && password.size()<=20)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    static bool valid_alphabetic(string word)
    {for(int i=1;i<=word.size();i++){
        if(i<='A'&&i>'z') {return true;

    }
    else{
        return false;
    }
    }

    }

};



#endif // VALIDATION_H
