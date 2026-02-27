#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class ParkingSlot {
private:
    int slotNumber;
    string vehicleType;
    double hourlyRate;

public:
    // Parameterized Constructor: Initializes slot details upon object creation
    ParkingSlot(int sn, string vt, double rate) {
        slotNumber = sn;
        vehicleType = vt;
        hourlyRate = rate;
    }

    // Member Function: Calculates the parking fee based on the number of hours
    double calculateFee(int hours) const {
        return hours * hourlyRate;
    }

    // Member Function: Prints the slot information to the console
    void displaySlotInfo() const {
        cout << "Slot #" << slotNumber << " (" << vehicleType << ") - Rate: $" << hourlyRate << "/hr" << endl;
    }
};

int main() {
    cout << "--- Parking Management System ---\n" << endl;

    // Creating multiple parking objects using the parameterized constructor
    ParkingSlot slot1(101, "Car", 5.0);
    ParkingSlot slot2(102, "Bike", 2.0);
    ParkingSlot slot3(103, "Car", 5.0);

    // Displaying individual slot information
    slot1.displaySlotInfo();
    slot2.displaySlotInfo();
    slot3.displaySlotInfo();

    // Simulating stay duration and calculating total revenue
    int stayHours = 3; // Fixed hours for demonstration
    double totalRevenue = 0;

    // Accumulating total revenue using the member function
    totalRevenue += slot1.calculateFee(stayHours);
    totalRevenue += slot2.calculateFee(stayHours);
    totalRevenue += slot3.calculateFee(stayHours);

    // Final formatted output
    cout << "---------------------------------------------" << endl;
    cout << "Total Revenue for " << stayHours << " hours stay: $" 
         << fixed << setprecision(2) << totalRevenue << endl;
    cout << "---------------------------------------------" << endl;

    return 0;
}









