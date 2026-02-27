#include <iostream>
using namespace std;

// Class definition for Book
class Book {
public:
    // Constructor: Called when an object is created
    Book() {
        cout << "Book Issued" << endl;
    }

    // Destructor: Called when an object is destroyed
    ~Book() {
        cout << "Book Returned" << endl;
    }
};

int main() {
    // Demonstration of object creation and destruction order
    cout << "--- Creating first book object ---" << endl;
    Book book1; // First object created

    cout << "\n--- Creating second book object ---" << endl;
    Book book2; // Second object created

    cout << "\n--- End of Main Function ---" << endl;
    
    // When main ends, objects are destroyed in REVERSE order of creation.
    // book2 will be destroyed first, then book1.
    return 0;
}



