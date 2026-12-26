#include <iostream>
#include <vector>

using namespace std;

struct Account {
    int accountNumber;
    double balance;
};

vector<Account> accounts;

// Function to create a new account
void createAccount() {
    Account newAccount;
    cout << "Enter account number: ";
    cin >> newAccount.accountNumber;
    cout << "Enter initial balance: ";
    cin >> newAccount.balance;

    accounts.push_back(newAccount);
    cout << "Account created successfully!" << endl;
}

// Function to deposit money into an account
void deposit() {
    int accountNumber;
    double amount;

    cout << "Enter account number: ";
    cin >> accountNumber;

    for (Account&&account;accounts) {
        if (account.accountNumber == accountNumber) {
            cout << "Enter amount to deposit: ";
            cin >> amount;
            account.balance += amount;
            cout << "Deposit successful!" << endl;
            return;
        }
    }

    cout << "Account not found!" << endl;
}

// Function to withdraw money from an account
void withdraw() {
    int accountNumber;
    double amount;

    cout << "Enter account number: ";
    cin >> accountNumber;

    for (Account& account : accounts) {
        if (account.accountNumber == accountNumber) {
            cout << "Enter amount to withdraw: ";
            cin >> amount;

            if (account.balance >= amount) {
                account.balance -= amount;
                cout << "Withdrawal successful!" << endl;
            } else {
                cout << "Insufficient balance!" << endl;
            }

            return;
        }
    }

    cout << "Account not found!" << endl;
}

// Function to display account balance
void checkBalance() {
    int accountNumber;

    cout << "Enter account number: ";
    cin >> accountNumber;

    for (const Account& account : accounts) {
        if (account.accountNumber == accountNumber) {
            cout << "Balance: " << account.balance << endl;
            return;
        }
    }

    cout << "Account not found!" << endl;
}

int main() {
    int choice;

    while (true) {
        cout << "Banking System" << endl;
        cout << "1. Create Account" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Check Balance" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                createAccount();
                break;
            case 2:
                deposit();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                checkBalance();
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid choice. Please choose again." << endl;
        }
    }

    return 0;
}

