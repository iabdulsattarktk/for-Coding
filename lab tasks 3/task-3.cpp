#include <iostream>
using namespace std;

// Class definition for Employee
class Employee {
private:
    int id;          // Data member for Employee ID
    double salary;   // Data member for Salary

public:
    // Parameterized Constructor: Initializes id and salary with passed values
    Employee(int empId, double empSalary) {
        id = empId;
        salary = empSalary;
        cout << "Constructor: Employee object created with ID " << id << endl;
    }

    // Display function to show employee details
    void display() {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Salary: $" << salary << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    // Creating 2 objects with different values using the parameterized constructor
    cout << "Initializing Employee Records...\n" << endl;

    Employee emp1(101, 55000.50); // Object 1 with unique values
    Employee emp2(102, 62000.75); // Object 2 with unique values

    cout << "\nDisplaying Employee Data:" << endl;
    emp1.display();
    emp2.display();

    return 0;
}


