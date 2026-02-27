#include <iostream>
#include <string>
using namespace std;
class Car {
private:
    int carID;
    string model;
    double rentalPrice;
    int days;
    static int objectCount; // Static member to track objects
public:
    // 1. Default Constructor
    Car() {
        carID = 0;
        model = "Unknown";
        rentalPrice = 0.0;
        days = 0;
        objectCount++;
        cout << "Default Constructor called. Total objects: " << objectCount << endl;
    }
    // 2. Parameterized Constructor
    Car(int id, string m, double price, int d) {
        carID = id;
        model = m;
        rentalPrice = price;
        days = d;
        objectCount++;
        cout << "Parameterized Constructor called for " << model << ". Total objects: " << objectCount << endl;
    }
    // 3. Copy Constructor
    Car(const Car &obj) {
        carID = obj.carID;
        model = obj.model;
        rentalPrice = obj.rentalPrice;
        days = obj.days;
        objectCount++;
        cout << "Copy Constructor called. Total objects: " << objectCount << endl;
    }
    // 4. Calculate Total Rent
    double calculateTotalRent() {
        return rentalPrice * days;
    }

    static int getCount() {
        return objectCount;
    }
    // 5. Destructor
    ~Car() {
        objectCount--;
        cout << "Destructor called. Remaining objects: " << objectCount << endl;
    }
};
// Initializing static member
int Car::objectCount = 0;
int main() {
    int id, d;
    string m;
    double p;
    cout << "Enter Car ID: ";
    cin >> id;
    cout << "Enter Model: ";
    cin.ignore();
    getline(cin, m);
    cout << "Enter Price per Day: ";
    cin >> p;
    cout << "Enter Days: ";
    cin >> d;

    Car c1(id, m, p, d);
    cout << "Total Rent: " << c1.calculateTotalRent() << endl;
    // Demonstrating Copy Constructor
    Car c2 = c1; 
    return 0;
}