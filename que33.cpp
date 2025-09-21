#include <iostream>
using namespace std;

int main() {
    int N;

    // Input from user
    cout << "Enter the number of terms (N): ";
    cin >> N;

    // Validate input
    if (N <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    // Initialize first two terms
    int a = 0, b = 1;

    cout << "Fibonacci Series up to " << N << " terms:\n";

    for (int i = 1; i <= N; ++i) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }

    cout << endl;
    return 0;
}