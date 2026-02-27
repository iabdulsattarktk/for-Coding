// this program demonstrate pertially initiliazed structure variable

#include <iostream>
#include <iomanip>
#include<stdlib.h>


using namespace std;

struct Employee
{
    string name;
    int empNum;
    double payRate;
    double hours;
    double grossPay;
};

int main()
{
    system("cls");
    Employee employee1 = {"Bettry Ros", 141, 18.75};
    Employee emloyee2 = {"Jill Sendburg", 142, 17.50};

    // calculating emp 1 pay ...

    cout << "employee1 name :" << employee1.name<<endl;

    cout << "employee1 empNum :" << employee1.empNum<<endl;

    cout << "employee1 PayRate :" << employee1.payRate<<endl;

    cout << "enter hours worked by employee 1 : ";
    cin >> employee1.hours;

    employee1.grossPay = employee1.hours * employee1.payRate;

    cout << "total groosPay of employee1 =$" << employee1.grossPay<<endl;

    // calculating emp 2 pay ...

    cout << "employee2 name :" << emloyee2.name<<endl;

    cout << "employee2 empNum :" << emloyee2.empNum<<endl;

    cout << "employee2 PayRate :" << emloyee2.payRate<<endl;

    cout << "enter hours worked by employee 2 : ";
    cin >> emloyee2.hours;

    emloyee2.grossPay = emloyee2.hours * emloyee2.payRate;

    cout << "total groosPay of employee1 =$" << emloyee2.grossPay<<endl;

    return 0;
}