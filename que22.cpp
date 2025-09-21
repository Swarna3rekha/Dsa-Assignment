#include <iostream>
using namespace std;

int main() {
    int N;
    int sum = 0;

    // Input N from the user
    cout << "Enter a positive integer N: ";
    cin >> N;

    // Validate input
    if (N <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 1;
    }

    // Calculate sum using loop
    for (int i = 1; i <= N; ++i) {
        sum += i;
    }

    // Display the result
    cout << "The sum of the first " << N << " natural numbers is: " << sum << endl;

    return 0;
}