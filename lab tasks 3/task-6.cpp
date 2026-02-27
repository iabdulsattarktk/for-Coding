#include <iostream>
#include <string>
using namespace std;

class ShoppingCart {
private:
    int customerID;
    int numProducts;
    double* productPrices; // Pointer for dynamic array of prices

public:
    // Parameterized Constructor
    ShoppingCart(int id, int n) {
        customerID = id;
        numProducts = n;
        
        // Dynamically allocating array for product prices
        productPrices = new double[numProducts];
        
        cout << "Cart created for Customer " << customerID 
             << " with " << numProducts << " product slots." << endl;
    }

    // Function to set prices (simulating adding items to cart)
    void setPrices() {
        cout << "Enter prices for Customer " << customerID << ":" << endl;
        for (int i = 0; i < numProducts; i++) {
            cout << "  Product " << i + 1 << " price: ";
            cin >> productPrices[i];
        }
    }

    // Function to calculate total cart value
    double calculateTotal() {
        double total = 0;
        for (int i = 0; i < numProducts; i++) {
            total += productPrices[i];
        }
        return total;
    }

    // Destructor to release dynamically allocated array
    ~ShoppingCart() {
        delete[] productPrices; // Important: using delete[] for arrays
        cout << "Memory released for Customer " << customerID << "'s cart." << endl;
    }
};

int main() {
    // Task 6: Create array of 3 shopping carts
    // We can use pointers to objects or initialize directly
    ShoppingCart* carts[3] = {
        new ShoppingCart(101, 2), // Customer 101 has 2 items
        new ShoppingCart(102, 3), // Customer 102 has 3 items
        new ShoppingCart(103, 1)  // Customer 103 has 1 item
    };

    cout << "\n--- Processing Carts ---\n" << endl;

    for (int i = 0; i < 3; i++) {
        carts[i]->setPrices();
        cout << "Total Bill: $" << carts[i]->calculateTotal() << endl;
        cout << "-----------------------" << endl;
    }

    // Since we used 'new' for objects, we must delete them
    for (int i = 0; i < 3; i++) {
        delete carts[i];
    }

    return 0;
}

