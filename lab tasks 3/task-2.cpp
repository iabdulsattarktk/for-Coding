#include <iostream>
#include <string>
using namespace std;

// Class definition for Hospital
class Hospital {
private:
    string* patients; // Pointer to a string array
    int size;

public:
    // Constructor: Allocates memory and initializes values
    Hospital() {
        size = 5;
        // Dynamically allocating an array of 5 strings
        patients = new string[size]; 
        
        cout << "Constructor: Memory allocated for " << size << " patients." << endl;
        
        // Initializing the array with default values
        for (int i = 0; i < size; i++) {
            patients[i] = "Empty";
        }
    }

    // Function to assign a patient name to a specific slot
    void addPatient(int index, string name) {
        if (index >= 0 && index < size) {
            patients[index] = name;
        } else {
            cout << "Invalid index!" << endl;
        }
    }

    // Function to display all patients
    void displayPatients() {
        cout << "\nList of Patients in Hospital:" << endl;
        for (int i = 0; i < size; i++) {
            cout << "Patient " << i + 1 << ": " << patients[i] << endl;
        }
    }

    // Destructor: Releases the dynamically allocated memory
    ~Hospital() {
        // Using delete[] because we allocated an array
        delete[] patients; 
        cout << "\nDestructor: Memory for patients has been released." << endl;
    }
};

int main() {
    // Creating the Hospital object
    Hospital myHospital;

    // Adding some patient data
    myHospital.addPatient(0, "John Doe");
    myHospital.addPatient(1, "Jane Smith");

    // Displaying the information
    myHospital.displayPatients();

    // The destructor will be called automatically when main ends
    return 0;
}





