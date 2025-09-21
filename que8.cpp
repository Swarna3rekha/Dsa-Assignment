#include <iostream>
using namespace std;

int main() {
    char ch1, ch2, ch3;

    // Input three characters from the user
    cout << "Enter three characters separated by spaces: ";
    cin >> ch1 >> ch2 >> ch3;

    // Display characters with their ASCII codes
    cout << "\nCharacter\tASCII Code" << endl;
    cout << ch1 << "\t\t" << static_cast<int>(ch1) << endl;
    cout << ch2 << "\t\t" << static_cast<int>(ch2) << endl;
    cout << ch3 << "\t\t" << static_cast<int>(ch3) << endl;

    return 0;
}