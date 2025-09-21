#include<iostream>

using namespace std;
int main(){
    

    int asciiCode;

    // Prompt user for ASCII code
    cout << "Enter an ASCII code (0–127): ";
    cin >> asciiCode;

    // Validate input and display character
    if (asciiCode >= 0 && asciiCode <= 127) {
        char character = static_cast<char>(asciiCode);
        cout << "The character for ASCII code " << asciiCode << " is '" << character << "'" << endl;
    } else {
        cout << "Invalid ASCII code. Please enter a value between 0 and 127." << endl;
    }

    return 0;
}