// this program store data of a circle in to structue

#include <iostream>
#include <string>
#include <cmath>
#include<stdlib.h>

using namespace std;

const int PI = 3.14159;

struct Circle
{
    double diameter;
    double area;
    double radius;
};

int main()
{
    system("cls");
    Circle c;

    cout << "enter diameter of a circle : ";
    cin >> c.diameter;

    c.radius = c.diameter / 2;

    c.area = PI * pow(c.radius, 2);

    cout<< "=============================\n\n" ;

    cout << "DIAMETER:" << c.diameter << endl;
    cout << "RADIUS:" << c.radius << endl;
    cout << "AREA:" << c.area << endl;

    cout<< "\n\n=============================" ;

    return 0;
}