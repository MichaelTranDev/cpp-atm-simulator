#include <iostream>
using namespace std;

// Function prototypes
void displayMenu();
double checkBalance(double balance);
void deposit(double &balance, double amount);
void withdraw(double &balance, double amount);

int main() {
    double balance = 0.0;
    int choice;
    double amount;
    bool running = true;

    cout << "Welcome to the ATM!\n";

    while (running) {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail()) { // handle non-numeric input
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please enter a number between 1 and 4.\n\n";
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Your current balance is: $" << checkBalance(balance) << "\n\n";
                break;

            case 2:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                deposit(balance, amount);
                cout << "\n";
                break;

            case 3:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                withdraw(balance, amount);
                cout << "\n";
                break;

            case 4:
                cout << "Thank you for using the ATM. Goodbye!\n";
                running = false;
                break;

            default:
                cout << "Invalid choice. Please select 1-4.\n\n";
                break;
        }
    }

    return 0;
}

// Function Definitions

void displayMenu() {
    cout << "-----------------------------\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Exit\n";
    cout << "-----------------------------\n";
}

double checkBalance(double balance) {
    return balance; // Pass-by-value (no modification)
}

void deposit(double &balance, double amount) {
    if (amount <= 0) {
        cout << "Invalid deposit. Amount must be positive.\n";
    } else {
        balance += amount;
        cout << "Successfully deposited $" << amount
             << ". New balance: $" << balance << "\n";
    }
}

void withdraw(double &balance, double amount) {
    if (amount <= 0) {
        cout << "Invalid withdrawal. Amount must be positive.\n";
    } else if (amount > balance) {
        cout << "Insufficient funds. Your balance is $" << balance << ".\n";
    } else {
        balance -= amount;
        cout << "Successfully withdrew $" << amount
             << ". New balance: $" << balance << "\n";
    }
}
