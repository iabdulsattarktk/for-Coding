#include <iostream>
#include <string>
#include <iomanip>
#include <stdalign.h>

using namespace std;

struct PayRoll
{

    int number;
    string name;
    double hour;
    double payRate;
    double grossPay;
};

int main()
{
    system ("cls");
    PayRoll emplpyee;

    cout << "enter empoloyee number :";
    cin >> emplpyee.number;

    cin.ignore();

    cout << "enter employee name :";
    getline(cin, emplpyee.name);

    cout << "enter employee hour :";
    cin >> emplpyee.hour;

    cout << "enter employee payRate  :";
    cin >> emplpyee.payRate;

    //  calculating employee grosspay

    emplpyee.grossPay = emplpyee.hour * emplpyee.hour;

    cout << "here is the employee payRoll data " << endl;

    cout << "Employee Name : " << emplpyee.name << endl;

    cout << "Employee Number  : " << emplpyee.number << endl;

    cout << "Employee hour : " << emplpyee.hour << endl;

    cout << "Employee payRate : " << emplpyee.payRate << endl;

    cout << "Employee groosPay $:" << emplpyee.grossPay << endl;

    return 0;
}
