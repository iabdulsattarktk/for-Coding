#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

class Employee {
private:
    string employeeID;
    string name;
    double salary;

public:
    Employee(string id, string n, double s) {
        employeeID = id;
        name = n;
        salary = s;
    }

    void displaySalaryDetails() {
        cout << "--- Employee Salary Details ---" << endl;
        cout << "Employee ID   : " << employeeID << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Monthly Salary: $" << fixed << setprecision(2) << salary << endl;
        cout << "--------------------------------" << endl;
    }
};

int main() {
    Employee emp1("EMP-001", "Kamran Ahmed", 45000.50);
    Employee emp2("EMP-002", "Sara Ali", 52000.75);

    emp1.displaySalaryDetails();
    cout << endl; 
    emp2.displaySalaryDetails();

    return 0;
}