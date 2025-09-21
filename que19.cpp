#include <iostream>
using namespace std;

int main() {
    int month, year;

    // Input month and year
    cout << "Enter month (1-12): ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;

    // Validate month input
    if (month < 1 || month > 12) {
        cout << "Invalid month. Please enter a value between 1 and 12." << endl;
        return 1;
    }

    int days;

    // Determine number of days in the month
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            days = 31;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        case 2:
            // Check for leap year
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
                days = 29;
            else
                days = 28;
            break;
    }

    // Display result
    cout << "Number of days in month " << month << " of year " << year << " is: " << days << endl;

    return 0;
}