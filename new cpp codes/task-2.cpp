#include <iostream>
#include <string>
using namespace std;

class Hospital {
private:
    string* patients; // Pointer for dynamic array

public:
    // Constructor: Memory allocate aur initialize karne ke liye
    Hospital() {
        cout << "Constructor: 5 patients ke liye memory allocate ho rahi hai." << endl;
        patients = new string[5]; // Dynamically allocating array of 5 strings
        
        for(int i = 0; i < 5; i++) {
            patients[i] = "Empty"; // Initializing values
        }
    }

    // Destructor: Memory release karne ke liye
    ~Hospital() {
        cout << "Destructor: Dynamically allocated memory release ho rahi hai." << endl;
        delete[] patients; // Releasing the allocated memory
        patients = nullptr; // Preventing dangling pointer
    }
};

int main() {
    // Hospital ka object banana
    Hospital myHospital;

    cout << "Hospital system kaam kar raha hai..." << endl;

    return 0;
}