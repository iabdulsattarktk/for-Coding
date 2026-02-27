#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

class MovieTicket {
private:
    string movieName;
    int seatNumber;
    double ticketPrice;

public:
    // Default Constructor: Initializes members with default values
    MovieTicket() {
        movieName = "Not Assigned";
        seatNumber = 0;
        ticketPrice = 0.0;
    }

    // Parameterized Constructor: Sets member variables with values passed as arguments
    MovieTicket(string name, int seat, double price) {
        movieName = name;
        seatNumber = seat;
        ticketPrice = price;
    }

    // Member Function 1: Displays the ticket information in a formatted table
    void displayTicket() const {
        cout << left << setw(20) << movieName 
             << setw(10) << seatNumber 
             << "$" << fixed << setprecision(2) << ticketPrice << endl;
    }

    // Member Function 2: Returns the name of the movie
    string getMovieName() const {
        return movieName;
    }
};

int main() {
    cout << "--- Movie Ticket Booking System ---\n" << endl;
    cout << left << setw(20) << "Movie Name" << setw(10) << "Seat" << "Price" << endl;
    cout << "---------------------------------------------" << endl;

    // Creating an object using the default constructor
    MovieTicket defaultTicket;
    
    // Creating objects using the parameterized constructor
    MovieTicket ticket1("Avengers: Endgame", 45, 15.50);
    MovieTicket ticket2("Inception", 12, 12.00);

    // Calling member functions to display details
    ticket1.displayTicket();
    ticket2.displayTicket();
    
    return 0;
}






