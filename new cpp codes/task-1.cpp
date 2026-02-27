


#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;

public:
    // Constructor: Jab book ka object banega
    Book(string t) {
        title = t;
        cout << "Constructor: Book \"" << title << "\" issue ho gayi hai." << endl;
    }

    // Destructor: Jab book ka object khatam hoga
    ~Book() {
        cout << "Destructor: Book \"" << title << "\" return ho gayi hai." << endl;
    }
};

int main() {
    cout << "--- Library System Shuru ---\n" << endl;

    // 2 Objects banana
    Book b1("C++ Programming");
    Book b2("Data Structures");

    cout << "\n--- Program khatam ho raha hai, objects destroy honge ---\n" << endl;

    return 0;
}