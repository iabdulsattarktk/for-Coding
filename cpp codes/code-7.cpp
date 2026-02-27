// #include <iostream>
// #include <string>
// #include<stdlib.h>

// using namespace std;

// class student
// {
// private:
//     int rollno;

//  public:
//  void setrollNumber (int r)
//  {
//     rollno = r ;
//  }
//     void showRollNumber()
//     {
//         cout << " roll nubmer is : " << rollno;
//     }
// };

// int main()
// {
//         system("cls");

//     student s1;
//     // s1.rollno = 10;
//     s1.setrollNumber(100)  ;
//     s1.showRollNumber();

//     return 0;
// }

// #include <iostream>

// using namespace std;

// class student
// {
// private:
//     int rollNumber;

// public:
//     void setRollNumber(int r)
//     {

//         rollNumber = r;
//     }

// void showRollNumber ()
// {
//     cout << "your roll number is : "<<rollNumber ;
// }

// int main () {

//     student s1 ;

//     s1.setRollNumber(100);
//     s1.showRollNumber () ;

//     return 0 ;
// }

// };

// #include <iostream>
// #include <string>
// #include <stdlib.h>

// using namespace std;

// // Base Class (Parent)
// class Student {
// protected:
//     // Protected data: Child classes isay use kar sakti hain
//     int rollno;

// public:
//     void setRollNumber(int r) {
//         rollno = r;
//     }
// };

// // Derived Class (Child) - Inheritance ka istemal
// class Result : public Student {
// public:
//     // Ye function protected rollno ko directly use kar raha hai
//     void showResult() {
//         cout << "Displaying result for Roll Number: " << rollno << endl;
//     }
// };

// int main() {
//     system("cls");

//     Result r1; // Child class ka object banaya

//     // Parent class ka function call kiya
//     r1.setRollNumber(101);

//     // Child class ka function call kiya jo protected data access kar raha hai
//     r1.showResult();

//     // ERROR: r1.rollno = 10; // Ye line ab bhi error degi kyunke main() bahar hai

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Student {
// public:
// Student()
// {
//     cout<< "default constructure called...!!!"<<endl;
// }
// };

// int main ()
// {
//     Student s1 ;
//     return 0 ;

// }

#include <iostream>
using namespace std;

class student

{
private:
    int age;

public:
    student(int a)
    {
        age = a;
    }

    void dispaly()
    {
        cout << "your age is : " << age;
    }
};

int main()
{
    student s1(20);
    s1.dispaly();

    return 0;
}