#include<iostream>

using namespace std;

const int ROWS = 6;
const int COLUMNS = 7;

int seats[ROWS][COLUMNS] = {0};

void showLayout() {
    cout << "\n--- Seat Layout (0 = Available, 1 = Booked) ---" << endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }
}

bool bookSingleSeat(int row, int column) {
    if (row >= 0 && row <  ROWS  && column >= 0 && column < COLUMNS) {
        if (seats[row][column] == 0) {
            seats[row][column] = 1;
            return true;
        }
        else {
            cout << "\n Seat already filled";
            return false;
        }

    }
    else {
        cout << "\n Enter a valid row and column";
    }
    return false;
}

bool bookBlockOfSeats(int row, int column, int noOfseats) {
    if (row >= 0 && row < ROWS && column >= 0 && column+noOfseats <= COLUMNS) {
        for (int i = column; i < column + noOfseats; i++) {
            if (seats[row][i] == 0) {
                seats[row][i] = 1;
            }
            else {
                for (int j = column; j < i; j++) {
                    seats[row][j] = 0;
                }
                cout << "\n One or more seats already booked in this block";
                return false;
            }
        }
        return true;
    }
    cout << "\n Invalid row or column";
    return false;
}

void cancelSeatBooking(int row, int column) {
    if (row >= 0 && row < ROWS && column >= 0 && column < COLUMNS) {
        if (seats[row][column] == 1) {
            seats[row][column] = 0;
            cout << "\n Booking cancelled.";
        }
        else {
            cout << "\n Already vacant seat";
        }
    }
    else {
        cout << "\n Invalid row or column";
    }
}

void displayAvailableSeats() {
    cout << "\n\n --- Available Seats ---";
    bool found = false;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (seats[i][j] == 0) {
                cout << "\n Seat(" << i << "," << j << ") is available" ;
                found = true;
            }
        }
    }
    if (!found) {
        cout << "\n No more seats available!!!";
    }
}
int main() {
    int ch = 0;

    while (ch != 6) {
        cout << "\n\n====== Cinema Seat Booking Menu ======";
        cout << "\n 1. View Seat Layout";
        cout << "\n 2. Book a Single Seat";
        cout << "\n 3. Book a Block of Seats";
        cout << "\n 4. Cancel a Seat Booking";
        cout << "\n 5. Display Available Seats Only";
        cout << "\n 6. Exit";
        cout << "\n Enter your choice (1 to 6) to select a function: ";
        cin >> ch;

        int row, column;

        switch (ch) {
            case 1:
                showLayout();
                break;
            case 2:
                cout << "\n Enter row and column to book (0-based): ";
                cin >> row >> column;
                if (bookSingleSeat(row, column)) {
                    cout << "\n Seat booked successfully.";
                }
                else {
                    cout << "\n Booking failed!!!";
                }
                break;
            case 3:
                int noOfSeats;
                cout << "\n Enter row, starting column, and number of seats to book (0-based): ";   
                cin >> row >> column >> noOfSeats;
                if (bookBlockOfSeats(row, column, noOfSeats)) {
                    cout << "\n Block booked successfully.";
                }
                else {
                    cout << "\n Booking failed";
                }
                break;
            case 4:
                cout << "\n Enter row and column to cancel (0-based): ";
                cin >> row >> column;
                cancelSeatBooking(row, column);
                break;
            case 5:
                displayAvailableSeats();
                break;
            case 6:
                cout << "\n Exiting system. Thank you!" << endl;
                break;
            default:
                cout << "\n Enter a valid function";
        }

    }
    return 0;
}