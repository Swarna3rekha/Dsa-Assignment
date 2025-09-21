#include <iostream>
using namespace std;

int main() {
    float side1, side2, side3;

    // Input three sides
    cout << "Enter the lengths of the three sides of the triangle:\n";
    cin >> side1 >> side2 >> side3;

    // Check for triangle validity
    if (side1 + side2 > side3 && side2 + side3 > side1 && side1 + side3 > side2) {
        // Classify the triangle
        if (side1 == side2 && side2 == side3) {
            cout << "The triangle is Equilateral." << endl;
        } else if (side1 == side2 || side2 == side3 || side1 == side3) {
            cout << "The triangle is Isosceles." << endl;
        } else {
            cout << "The triangle is Scalene." << endl;
        }
    } else {
        cout << "The given sides do not form a valid triangle." << endl;
    }

    return 0;
}