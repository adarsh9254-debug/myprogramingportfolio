#include <iostream>
using namespace std;

int main() {
    double balance = 1000.00;  // Initial balance
    int choice;
    double amount;

    while (true) {
        cout << "\n===== ATM MENU =====\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Your Balance: $" << balance << endl;
                break;

            case 2:
                cout << "Enter deposit amount: $";
                cin >> amount;
                if (amount > 0) {
                    balance += amount;
                    cout << "Amount deposited successfully.\n";
                } else {
                    cout << "Invalid amount.\n";
                }
                break;

            case 3:
                cout << "Enter withdrawal amount: $";
                cin >> amount;
                if (amount > balance) {
                    cout << "Insufficient balance.\n";
                } else if (amount <= 0) {
                    cout << "Invalid amount.\n";
                } else {
                    balance -= amount;
                    cout << "Please collect your cash.\n";
                }
                break;

            case 4:
                cout << "Thank you for using the ATM.\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }

    return 0; 

}
