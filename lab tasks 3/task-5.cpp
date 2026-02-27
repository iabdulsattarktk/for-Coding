#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int employeeID;
    string name;
    double basicSalary;
    double* bonus;      // Pointer for dynamic allocation
    double* deduction;  // Pointer for dynamic allocation

public:
    // Parameterized Constructor
    Employee(int id, string n, double salary, double b, double d) {
        employeeID = id;
        name = n;
        basicSalary = salary;
        
        // Dynamically allocating memory
        bonus = new double;
        deduction = new double;
        
        // Assigning values to allocated memory
        *bonus = b;
        *deduction = d;

        cout << "Constructor: Allocated memory for " << name << endl;
    }

    // Function to calculate net salary
    double calculateNetSalary() {
        return (basicSalary + *bonus) - *deduction;
    }

    // Function to display employee details
    void display() {
        cout << "ID: " << employeeID << " | Name: " << name 
             << " | Net Salary: " << calculateNetSalary() << endl;
    }

    // Destructor to free dynamic memory
    ~Employee() {
        delete bonus;
        delete deduction;
        cout << "Destructor: Memory released for " << name << endl;
    }
};

int main() {
    // Requirement 6: Create array of 4 employees
    // Note: Since we have a parameterized constructor, we initialize the array like this:
    Employee staff[4] = {
        Employee(1, "Ali", 50000, 5000, 2000),
        Employee(2, "Sara", 60000, 7000, 2500),
        Employee(3, "Ahmed", 45000, 4000, 1500),
        Employee(4, "Zain", 70000, 8000, 3000)
    };

    cout << "\n--- Employee Payroll Details ---\n" << endl;
    for (int i = 0; i < 4; i++) {
        staff[i].display();
    }
    cout << "\n--- End of Records ---\n" << endl;

    return 0;
}


