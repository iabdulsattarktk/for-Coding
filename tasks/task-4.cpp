#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount()
    {
        accountNumber = "None";
        accountHolderName = "Unknown";
        balance = 0.0;
    }

    BankAccount(string accNum, string name, double bal)
    {
        accountNumber = accNum;
        accountHolderName = name;
        balance = bal;
    }

    void displayDetails()
    {
        cout << "--- Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Current Balance: $" << balance << endl;
        cout << "-----------------------" << endl;
    }
};

int main()
{
    BankAccount account1;
    cout << "Account 1 (Default):" << endl;
    account1.displayDetails();

    BankAccount account2("PK12345", "Ali Khan", 5000.75);
    cout << "\nAccount 2 (Parameterized):" << endl;
    account2.displayDetails();

    return 0;
}