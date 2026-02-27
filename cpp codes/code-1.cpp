#include <iostream>
#include <string>
#include <iomanip>
#include<stdlib.h>

using namespace std;

int main()
{
    system ("cls");
    int age;
    string name;

    cout << "enter your age : ";
    cin >> age;

    cin.ignore();

    cout << " enter your name " ;
    getline(cin, name);

    cout << "\n==========RESULT==============\n"
         << endl;

    cout << "your name is " << name << endl;

    cout << "your age  is " << age << endl;

    return 0;
}