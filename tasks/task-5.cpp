#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    string carID;
    string model;
    double price;

public:
    Car()
    {
        carID = "0000";
        model = "Default Model";
        price = 0.0;
    }

    Car(string id, string mod, double p)
    {
        carID = id;
        model = mod;
        price = p;
    }

    void displayInfo()
    {
        cout << "Car ID: " << carID << " | Model: " << model << " | Price: $" << price << endl;
    }
};

int main()
{
    Car car1;

    Car car2("C123", "Toyota Corolla", 25000.50);
    Car car3("C456", "Honda Civic", 28000.75);

    cout << "--- Car List ---" << endl;
    car1.displayInfo();
    car2.displayInfo();
    car3.displayInfo();
    cout << "----------------" << endl;

    return 0;
}