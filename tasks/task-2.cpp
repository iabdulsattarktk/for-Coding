#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    void setDimensions(double l, double w) {
        if (l > 0 && w > 0) { 
            length = l;
            width = w;
        } else {
            length = 1.0;
            width = 1.0;
            cout << "Invalid dimensions! Setting defaults to 1.0" << endl;
        }
    }

    double calculateArea() {
        return length * width;
    }

    double calculatePerimeter() {
        return 2 * (length + width);
    }

    void displayResults() {
        cout << "--- Room Dimensions ---" << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << calculateArea() << " sq units" << endl;
        cout << "Perimeter: " << calculatePerimeter() << " units" << endl;
    }
};

int main() {
    Rectangle room;

    double l, w;
    cout << "Enter the length of the room: ";
    cin >> l;
    cout << "Enter the width of the room: ";
    cin >> w;

    room.setDimensions(l, w);

    room.displayResults();

    return 0;
}