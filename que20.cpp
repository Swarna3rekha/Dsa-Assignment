#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;

    // Input four numbers
    cout << "Enter four numbers: ";
    cin >> a >> b >> c >> d;

    // Find the largest using nested comparisons
    int largest = a;

    if (b > largest)
        largest = b;
    if (c > largest)
        largest = c;
    if (d > largest)
        largest = d;

    // Display the result
    cout << "The largest number is: " << largest << endl;

    return 0;
}