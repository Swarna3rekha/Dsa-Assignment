#include<iostream>

using namespace std;
int main(){
    
    
    
    char ch;

    // Ask user to enter a character
    cout << "Enter a character: ";
    cin >> ch;

    // Display ASCII code
    cout << "The ASCII code of '" << ch << "' is: " << int(ch) << endl;
    return 0;
}