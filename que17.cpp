#include <iostream>
using namespace std;

int main() {
    int startYear, endYear;

    // Input start and end year
    cout << "Enter the start year: ";
    cin >> startYear;
    cout << "Enter the end year: ";
    cin >> endYear;

    // Validate input
    if (startYear > endYear) {
        cout << "Invalid range. Start year should be less than or equal to end year." << endl;
        return 1;
    }

    cout << "\nLeap years between " << startYear << " and " << endYear << " are:\n";

    // Loop through the range and check for leap years
    for (int year = startYear; year <= endYear; ++year) {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            cout << year << " ";
        }
    }

    cout << endl;
    return 0;
}