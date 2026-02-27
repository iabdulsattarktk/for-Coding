// structure as function argument ( new code version )
#include <iostream>
#include <string>
#include <iomanip>
#include <stdlib.h>

using namespace std;

struct inventryItem
{
    int itemNum;
    string name;
    double price;
};

void showData(const inventryItem &p)
{
    cout << fixed << showpoint << setprecision(2);
    cout << "ITEM Number : " << p.itemNum << endl;
    cout << "ITEM Name : " << p.name << endl;
    cout << "ITEM price : " << p.price << endl;
}

void inputData( inventryItem & p)
{
    cout << "enter item number : ";
    cin >> p.itemNum;

    cout << "enter item name : " ;
    cin.ignore();

    getline(cin, p.name);

    cout << "enter item price : ";
    cin >> p.price;


}

int main()
{
    system("cls");
    inventryItem product;

    inputData(product);
    showData(product);
    return 0;
}