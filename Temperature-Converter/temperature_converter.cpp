#include<iostream>
using namespace std;
int main() {
    int choice;
    float temperature;
    do {
    
        cout << "\nTemperature Converter\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Fahrenheit to Celsius\n";
        cout << "3. Exit\n";
        cout << "Enter your choice (1-3): ";
        cin >> choice;
        if (choice == 3) {
            return 1;
        }
        cout << "\nEnter temperature in Celsius: ";
        cin >> temperature;

        switch (choice) {
            case 1:
                cout << temperature << " C = " << (temperature * 9/5) + 32 << " F\n";
                break;
            case 2:
                cout << temperature << " F = " << (temperature - 32) *5/9 << " C\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    }
    while (choice != 3 );
    return 0;
}