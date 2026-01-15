# Cinema Seat-Booking System
## About 
The Cinema Seat‑Booking System is a simple console-based C++ application designed to simulate a small movie theater’s seating arrangement. It allows users to view, book, and cancel seats through a user-friendly terminal interface.

## Features
- **View Seat Layout**: Show current seat arrangement with booked and available seats.
- **Book a Single Seat**: Reserve one seat by entering its row and column.
- **Book Block of Seats**: Book multiple adjacent seats in the same row.
- **Cancel Seat Booking**: Cancel a previously booked seat using row and column.
- **Display Available Seats Only**: Show only the seats that are currently free.

## Build
1. Clone the repo.
```
LearnCpp/Cinema-Seat-Booking-System$  g++  main.cpp -o main
LearnCpp/Cinema-Seat-Booking-System$  ./main
```

## Output
```
====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 1

--- Seat Layout (0 = Available, 1 = Booked) ---
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 


====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 2

 Enter row and column to book (0-based): 1 1

 Seat booked successfully.

====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: -1

 Enter a valid function

====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 3

 Enter row, starting column, and number of seats to book (0-based): 4 0 7

 Block booked successfully.

====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 1

--- Seat Layout (0 = Available, 1 = Booked) ---
0 0 0 0 0 0 0 
0 1 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
1 1 1 1 1 1 1 
0 0 0 0 0 0 0 


====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 5


 --- Available Seats ---
 Seat(0,0) is available
 Seat(0,1) is available
 Seat(0,2) is available
 Seat(0,3) is available
 Seat(0,4) is available
 Seat(0,5) is available
 Seat(0,6) is available
 Seat(1,0) is available
 Seat(1,2) is available
 Seat(1,3) is available
 Seat(1,4) is available
 Seat(1,5) is available
 Seat(1,6) is available
 Seat(2,0) is available
 Seat(2,1) is available
 Seat(2,2) is available
 Seat(2,3) is available
 Seat(2,4) is available
 Seat(2,5) is available
 Seat(2,6) is available
 Seat(3,0) is available
 Seat(3,1) is available
 Seat(3,2) is available
 Seat(3,3) is available
 Seat(3,4) is available
 Seat(3,5) is available
 Seat(3,6) is available
 Seat(5,0) is available
 Seat(5,1) is available
 Seat(5,2) is available
 Seat(5,3) is available
 Seat(5,4) is available
 Seat(5,5) is available
 Seat(5,6) is available

====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 4

 Enter row and column to cancel (0-based): 1 1

 Booking cancelled.

====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 1

--- Seat Layout (0 = Available, 1 = Booked) ---
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
0 0 0 0 0 0 0 
1 1 1 1 1 1 1 
0 0 0 0 0 0 0 


====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 4

 Enter row and column to cancel (0-based): 0 0

 Already vacant seat


====== Cinema Seat Booking Menu ======
 1. View Seat Layout
 2. Book a Single Seat
 3. Book a Block of Seats
 4. Cancel a Seat Booking
 5. Display Available Seats Only
 6. Exit
 Enter your choice (1 to 6) to select a function: 6

 Exiting system. Thank you!
 ```