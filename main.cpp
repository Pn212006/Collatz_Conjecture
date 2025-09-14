#include <iostream>
using namespace std;

void collatz(int n) {
    cout << n;
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        cout << " -> " << n;
    }
    cout << endl;
}

int main() {
    int n;
    char again;

    do {
        cout << "Enter a positive integer: ";
        cin >> n;

        if (n <= 0) {
            cout << "Please enter a positive number!" << endl;
            continue;
        }

        collatz(n);

        cout << "Do you want to enter another number? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "Goodbye!" << endl;
    return 0;
}
