#include <iostream>
using namespace std;

// Class definition for Rectangle
class Rectangle {
private:
    double length; // To store the length of the rectangle
    double width;  // To store the width of the rectangle

public:
    // Parameterized Constructor: Initializes length and width
    // This ensures the rectangle always has dimensions from the start.
    Rectangle(double l, double w) {
        length = l;
        width = w;
        cout << "Constructor: Rectangle created with Length " << length 
             << " and Width " << width << endl;
    }

    // Function to calculate and return the area
    // Area = length * width
    double calculateArea() {
        return length * width;
    }
};

int main() {
    // Creating a rectangle object with specific dimensions (10.5 and 5.0)
    Rectangle myRect(10.5, 5.0);

    // Calling the function to get the area
    double area = myRect.calculateArea();

    // Displaying the result
    cout << "The calculated area of the rectangle is: " << area << endl;

    return 0;
}


