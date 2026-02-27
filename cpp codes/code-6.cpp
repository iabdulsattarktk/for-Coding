// ye code ma ne gimini se copy keya ha lkn moje is ke samaj nai ai ke is ma kia lika ha // is ko  tom ne  parna ha 



#include <iostream>
#include <string>
using namespace std;

// Student Class
class Student {
    // Ye hissa "public" hona chahiye taake main() isay use kar sakay
public: 
    string name;
    int age;
    int rollNumber;

    // Pehla function: Student ka data store karne ke liye
    void inputData(string n, int a, int r) {
        name = n;
        age = a;
        rollNumber = r;
    }

    // Doosra function: Student ka data dikhane ke liye
    void displayData() {
        cout << "--- Student Record ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "----------------------" << endl;
    }
};

int main() {
    // Class ka object banana
    Student s1;

    // Functions ko call karna
    s1.inputData("Ali Ahmed", 20, 45); // Data set karna
    s1.displayData();                 // Data display karna

    return 0;
}