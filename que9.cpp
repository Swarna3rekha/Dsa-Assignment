#include <iostream>

using namespace std;

int main() {
    string date;
    cout << "Enter date in DD/MM/YYYY format: ";
    cin >> date;

    // Extract day, month, and year using substr
    string day = date.substr(0, 2);
    string month = date.substr(3, 2);
    string year = date.substr(6, 4);

    // Display the formatted output
    cout << "Day " << day << ", Month " << month << ", Year " << year << endl;

    return 0;
}