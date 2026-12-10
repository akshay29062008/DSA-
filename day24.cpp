#include <iostream>
using namespace std;

// Function Declarations (Prototypes)
void showMenu();
void checkPrime();
void findFactorial();
void reverseNumber();

int main() {
    int choice;

    do {
        showMenu();
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        switch (choice) {
            case 1:
                checkPrime();
                break;
            case 2:
                findFactorial();
                break;
            case 3:
                reverseNumber();
                break;
            case 4:
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Please select between 1 and 4.\n";
        }
        cout << endl; // Adds a blank line for readability

    } while (choice != 4);

    return 0;
}

// Function Definitions

void showMenu() {
    cout << "========= MAIN MENU =========\n";
    cout << "1. Check Prime Number\n";
    cout << "2. Find Factorial\n";
    cout << "3. Reverse a Number\n";
    cout << "4. Exit\n";
    cout << "=============================\n";
}

void checkPrime() {
    int n;
    bool isPrime = true;
    cout << "Enter a positive integer: ";
    cin >> n;

    if (n <= 1) {
        isPrime = false;
    } else {
        for (int i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << n << " is a prime number.\n";
    else
        cout << n << " is not a prime number.\n";
}

void findFactorial() {
    int n;
    long long fact = 1;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial is not defined for negative numbers.\n";
        return;
    }

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    cout << "Factorial of " << n << " is " << fact << ".\n";
}

void reverseNumber() {
    int n, reversed = 0, remainder;
    cout << "Enter an integer: ";
    cin >> n;

    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }
    cout << "Reversed number: " << reversed << ".\n";
}
