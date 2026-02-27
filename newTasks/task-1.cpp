#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int studentID;
    string name;
    string courseName;
    double fee;

public:
    // 1. Default Constructor
    Student() {
        studentID = 0;
        name = "Unknown";
        courseName = "None";
        fee = 0.0;
        cout << "Default Constructor called." << endl;
    }

    // 2. Parameterized Constructor (Constructor Overloading)
    Student(int id, string n, string course, double f) {
        studentID = id;
        name = n;
        courseName = course;
        fee = f;
        cout << "Parameterized Constructor called for Student: " << name << endl;
    }
    // 3. Discount Calculation Function
    void calculateDiscount() {
        if (fee > 50000) {
            double discount = fee * 0.10;
            fee -= discount;
            cout << "10% Discount applied. Updated Fee: " << fee << endl;
        } else {
            cout << "No discount applicable." << endl;
        }
    }
    void display() {
        cout << "ID: " << studentID << " | Name: " << name 
             << " | Course: " << courseName << " | Fee: " << fee << endl;
    }
    // 4. Destructor
    ~Student() {
        cout << "Destructor called for Student ID: " << studentID << endl;
    }
};
int main() {
    int id;
    string name, course;
    double fee;

    cout << "Enter Student ID: ";
    cin >> id;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Course Name: ";
    getline(cin, course);
    cout << "Enter Fee: ";
    cin >> fee;
    // Creating object using parameterized constructor
    Student s1(id, name, course, fee);
    s1.calculateDiscount();
    s1.display();

    return 0;
}