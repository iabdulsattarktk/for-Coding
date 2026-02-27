// structure  as function arguments .

#include <iostream>
#include <string>
#include <stdlib.h>
#include <cmath>
#include <iomanip>

using namespace std;

struct inventryItem
{
    int itemNum;
    string description;
    int onHand;
    double price;
};

void showItem(const inventryItem &part);

int main()
{
    system("cls");
    inventryItem part = {173, "hammer", 25, 12.50};
    showItem(part);
    return 0;
}

void showItem(const inventryItem &p)
{

    cout << fixed << showpoint << setprecision(2);
    cout << "Part Number: " << p.itemNum << endl;
    cout << "Descriptioni :" << p.description << endl;
    cout << "Units on Hand :" << p.onHand << endl;
    cout << "Price :$" << p.price << endl;
}