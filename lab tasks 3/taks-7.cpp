#include <iostream>
#include <string>
using namespace std;

class ParkingSlot {
private:
    int slotNumber;
    string vehicleNumber;
    double feePerHour;
    double* totalHours; // Pointer for dynamic allocation

public:
    // Parameterized Constructor
    ParkingSlot(int sn, string vn, double fee, double hours) {
        slotNumber = sn;
        vehicleNumber = vn;
        feePerHour = fee;
        
        // Dynamically allocating memory for total hours
        totalHours = new double;
        *totalHours = hours; // Assigning value to the allocated memory

        cout << "Slot " << slotNumber << " initialized for Vehicle " << vehicleNumber << endl;
    }

    // Function to calculate total parking bill
    double calculateBill() {
        return feePerHour * (*totalHours);
    }

    // Function to display slot details
    void display() {
        cout << "Slot: " << slotNumber 
             << " | Vehicle: " << vehicleNumber 
             << " | Total Bill: $" << calculateBill() << endl;
    }

    // Destructor to free memory
    ~ParkingSlot() {
        delete totalHours; // Releasing dynamic memory
        cout << "Memory freed for Slot " << slotNumber << endl;
    }
};

int main() {
    // Task 6: Create array of 5 parking slots using pointers to objects
    // This allows us to use the parameterized constructor easily
    ParkingSlot* slots[5] = {
        new ParkingSlot(1, "ABC-123", 5.0, 3.5),
        new ParkingSlot(2, "XYZ-789", 4.0, 2.0),
        new ParkingSlot(3, "LHR-555", 6.5, 5.0),
        new ParkingSlot(4, "KHI-101", 3.0, 1.5),
        new ParkingSlot(5, "ISL-007", 10.0, 1.0)
    };

    cout << "\n--- Parking Billing System ---\n" << endl;
    for (int i = 0; i < 5; i++) {
        slots[i]->display();
    }
    cout << "\n------------------------------\n" << endl;

    // Cleaning up the array of objects
    for (int i = 0; i < 5; i++) {
        delete slots[i]; // This calls the destructor for each object
    }

    return 0;
}




