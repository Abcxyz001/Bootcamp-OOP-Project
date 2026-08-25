#include <iostream>
using namespace std;

class BankAccount {

private:
    string name;
    int accountNumber;
    double balance;

public:

    BankAccount(string n, int accNo, double initialBalance) {
        name = n;
        accountNumber = accNo;
        balance = initialBalance;
    }

    void deposit(double amount) {

        if (amount > 0) {
            balance += amount;
            cout << "Rs." << amount
                 << " deposited successfully.\n";
        }
        else {
            cout << "Invalid amount.\n";
        }
    }

    void withdraw(double amount) {

        if (amount < 0) {
            cout << "Invalid amount.\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance.\n";
        }
        else {
            balance -= amount;
            cout << "Rs." << amount
                 << " withdrawn successfully.\n";
        }
    }

    void displayAccount() {

        cout << "\n----- Account Details -----\n";
        cout << "Name: " << name << endl;
        cout << "Account Number: "
             << accountNumber << endl;
        cout << "Balance: Rs."
             << balance << endl;
    }
};


int main() {

    string name;
    int accountNumber;
    double initialBalance;
    double depositAmount;
    double withdrawAmount;

    cout << "===== BANK ACCOUNT CREATION =====\n";

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter account number: ";
    cin >> accountNumber;

    cout << "Enter initial balance: ";
    cin >> initialBalance;

    BankAccount account(
        name,
        accountNumber,
        initialBalance
    );

    cout << "\nEnter amount to deposit: ";
    cin >> depositAmount;

    account.deposit(depositAmount);

    cout << "\nEnter amount to withdraw: ";
    cin >> withdrawAmount;

    account.withdraw(withdrawAmount);

    account.displayAccount();


    return 0;
}
