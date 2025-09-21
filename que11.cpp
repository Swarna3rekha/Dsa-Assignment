#include <iostream>
using namespace std;

int main() {
    const int SIZE = 3;
    char characters[SIZE];

    // Input characters using a loop
    cout << "Enter three characters:" << endl;
    for (int i = 0; i < SIZE; ++i) {
        cout << "Character " << i + 1 << ": ";
        cin >> characters[i];
    }

    // Display characters with their ASCII codes
    cout << "\nCharacter\tASCII Code" << endl;
    for (int i = 0; i < SIZE; ++i) {
        cout << characters[i] << "\t\t" << static_cast<int>(characters[i]) << endl;
    }

    return 0;
}