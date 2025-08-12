#include <iostream>
#include<chrono>
#include<thread>
using namespace std;
void clearPage()
{
    system("cls");
}
int main()
{
    cout << "welcome toooooooooo NeoVa Bank" << endl;
    this_thread::sleep_for(chrono::seconds(3));
    clearPage();
    return 0;
}
