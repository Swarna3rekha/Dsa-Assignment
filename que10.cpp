#include <iostream>

using namespace std;

int main() {
    string time;
    cout << "Enter time in HH:MM format: ";
    cin >> time;

    // Extract hour and minute using substr
    string hour = time.substr(0, 2);
    string minute = time.substr(3, 2);

    // Display the formatted output
    cout << "Hour " << hour << ", Minute " << minute << endl;

    return 0;
}