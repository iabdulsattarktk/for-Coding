// This program store data about circle in structure

#include <iostream>
#include <string>
#include <iomanip>
#include <stdlib.h>
#include <cmath>

using namespace std;
const double PI = 3.14159;
struct circle
{
    double radius;
    double diameter;
    double area;
};

int main()
{
    system ("cls");
    circle c;
    cout << "enter the diameter of a circle :";
    cin >> c.diameter;

    c.radius = c.diameter / 2;

    c.area = PI * pow(c.radius, 2);
    cout << "\n\n\n==============================\n\n\n";

    cout << "the radius and area of a circle are :" << endl;

    cout << "RADIUS:" << c.radius << endl;
    cout << "AREA:" << c.area << endl;

    return 0;
}