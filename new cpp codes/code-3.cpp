//this program uses nested structue 
#include <iostream>
#include <string>
#include<stdlib.h>

using namespace std;

// this structure  hods date about DATE ...

struct date

{
    int day;
    int month;
    int year;
};

// this structure holds data about ADDRESS ...

struct place
{
    string address;
    string city;
    string state;
    string zip;
};

// this structure hold data about EMPLOYEE

struct employee
{
    string name;
    int employeeNum;
    date birthDate;
    place residence;
};

int main()
{

    system("cls");
    employee manager;

    // GET THE MANAGER NAME & EMPLOYEE NUMBER

    cout << "enter the manager name :";
    getline(cin, manager.name);

    cout << "enter the manager employee number : ";
    cin >> manager.employeeNum;

    // GET THE MANAGER DATE OF BIRTH INFO

    cout << "NOW enter the manager dote of birth : ";
    cout << "enter day up to 2 digits ";
    cin >> manager.birthDate.day;

    cout << "enter month up to 2 digits  ";
    cin >> manager.birthDate.month;

    cout << "enter year  up to 4 digits  ";
    cin >> manager.birthDate.year;

    cin.ignore();

    // NOW GET THE MANAGER RESIDENCE INFO

    cout << "enter the manager street address ";
    getline(cin, manager.residence.address);

    cout << "CITY :";
    getline(cin, manager.residence.city);

    cout << "STATE : ";
    getline(cin , manager.residence.state);

    cout << "enter your ZIP code : ";
    getline(cin, manager.residence.zip);

    // DISPLAYING THE DATA

    cout << "=== HERE IS THE MANAGER INFO  ===" << endl;

    cout << "NAME :" << manager.name << endl;

    cout << "EMP NUMBER : " << manager.employeeNum << endl;

    cout << "DATE OF BIRTH : ";
    cout << manager.birthDate.day << "-";
    cout << manager.birthDate.month << "-";
    cout << manager.birthDate.year << "-";

    cout << "PLACE OF RESIDENCE : ";

    cout << manager.residence.address << ",";
    cout << manager.residence.city << ",";
    cout << manager.residence.state << ",";
    cout << manager.residence.zip << ",";

    return 0;
}
