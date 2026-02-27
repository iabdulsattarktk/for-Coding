#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Mobile {
private:
    string brand;
    string model;
    double price;

public:
    Mobile(string b, string m, double p) {
        brand = b;
        model = m;
        price = p;
    }

    void displayPhoneDetails() {
        cout << "--- Mobile Specifications ---" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: $" << fixed << setprecision(2) << price << endl;
        cout << "-----------------------------" << endl;
    }
};

int main() {
    Mobile phone1("Samsung", "Galaxy S23", 799.99);
    Mobile phone2("Apple", "iPhone 15", 999.00);

    phone1.displayPhoneDetails();
    cout << endl;
    phone2.displayPhoneDetails();

    return 0;
}