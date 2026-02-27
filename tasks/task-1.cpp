#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    string brand;
    int year;

public:
    void setCarDetails(string b, int y)
    {
        brand = b;
        year = y;
    }

    void displayCarInfo()
    {
        cout << "--- Car Information ---" << endl;
        cout << "Brand Name: " << brand << endl;
        cout << "Manufacturing Year: " << year << endl;
    }
};

int main()
{
    Car myCar;

    string bName;
    int bYear;

    cout << "Enter Car Brand: ";
    getline(cin, bName);
    cout << "Enter Manufacturing Year: ";
    cin >> bYear;

    myCar.setCarDetails(bName, bYear);

    myCar.displayCarInfo();

    return 0;
}