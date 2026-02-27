#include <iostream>
#include <string>

using namespace std;

class student
{
private:
    int rollno;
    float marks;

public:
    student(int r, float m)
    {
        rollno = r;
        marks = m;

        cout << "constructure : student ka recored create hu jaya ha ." << endl;
    }
    void dispaly()

    {
        cout << "RollNo:" << rollno << endl;
        cout << "Marks:" << marks << endl;
    }
};

int main()
{
    student S1(101, 85.5);
    student S2(102, 90.0);

    cout << "\n Student 1 ke details:" << endl;
    S1.dispaly();
    cout << "\n Student 2 ke details:" << endl;
    S2.dispaly();

    return 0;
}