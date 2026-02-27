#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string bookID;
    string title;
    string author;

public:
    Book() {
        bookID = "000";
        title = "Untitled";
        author = "Unknown";
    }

    Book(string id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
    }

    void displayBookInfo() {
        cout << "Book ID: " << bookID << endl;
        cout << "Title  : " << title << endl;
        cout << "Author : " << author << endl;
        cout << "---------------------------" << endl;
    }
};

int main() {
    Book defaultBook;
    
    Book myBook("B-99", "Starting Out with C++", "Tony Gaddis");

    cout << "--- Library Record ---" << endl;
    
    cout << "Displaying Default Book:" << endl;
    defaultBook.displayBookInfo();

    cout << "Displaying Specific Book:" << endl;
    myBook.displayBookInfo();

    return 0;
}