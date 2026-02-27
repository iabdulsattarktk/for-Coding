#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int employeeID;
    double salary;

public:
    void setEmployeeDetails(int id, double s) {
        employeeID = id;
        if (s >= 0) {
            salary = s;
        } else {
            salary = 0;
            cout << "Invalid Salary! Set to 0." << endl;
        }
    }

    void displayEmployeeInfo() {
        cout << "\n--- Employee Record ---" << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Monthly Salary: $" << salary << endl;
    }
};

int main() {
    Employee emp;
    int id;
    double sal;

    cout << "Enter Employee ID: ";
    cin >> id;
    cout << "Enter Employee Salary: ";
    cin >> sal;

    emp.setEmployeeDetails(id, sal);

    emp.displayEmployeeInfo();

    return 0;
}