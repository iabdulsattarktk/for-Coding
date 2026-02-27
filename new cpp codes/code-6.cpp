// returning a structure from function
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct inventryItem
{
    int itemNum;
    string name;
    double price;
};

inventryItem getData();

void showData(const inventryItem &);

int main()
{
    inventryItem product;
    product = getData();

    showData(product);
    return 0;
}

inventryItem getData()
{
    inventryItem temp;

    cout << "enter the Item Number  : ";
    cin >> temp.name;

    cout << "enter the item Name :";
    cin >> temp.name;

    cout << "enter the itme price :";
    cin >> temp.price;
}
void showData (const inventryItem &p)

{
   cout << fixed << setprecision(2);
    cout << "\n--- Displaying Item ---\n";
    cout << "Number: " << p.itemNum << endl;
    cout << "Name  : " << p.name << endl;
    cout << "Price : $" << p.price << endl; 
}