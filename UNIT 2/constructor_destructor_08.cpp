#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    
    Account(int accNo, string name, double initialBalance) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = initialBalance;

        cout << "\nAccount created successfully for " << accountHolderName << "!\n";
    }

   
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited Rs. " << amount << " successfully.\n";
        } else {
            cout << "Invalid deposit amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn Rs. " << amount << " successfully.\n";
        } else {
            cout << "Insufficient balance or invalid amount!\n";
        }
    }

  
    void displayDetails() {
        cout << "\n----- Account Details -----\n";
        cout << "Account Number   : " << accountNumber << endl;
        cout << "Account Holder   : " << accountHolderName << endl;
        cout << "Current Balance  : Rs. " << balance << endl;
    }

  
    ~Account() {
        cout << "\nAccount object for " << accountHolderName << " is being destroyed.\n";
    }
};


int main() {
    int accNo;
    string name;
    double initialBalance;

    cout << "=== Bank Account Processing System ===\n";
    cout << "Enter Account Number: ";
    cin >> accNo;
    cin.ignore();
    cout << "Enter Account Holder Name: ";
    getline(cin, name);
    cout << "Enter Initial Balance: ";
    cin >> initialBalance;

    Account acc(accNo, name, initialBalance);

   
    acc.displayDetails();

    cout << "\nEnter amount to deposit: ";
    double dep;
    cin >> dep;
    acc.deposit(dep);

    cout << "Enter amount to withdraw: ";
    double wd;
    cin >> wd;
    acc.withdraw(wd);

    acc.displayDetails();

    return 0;
}

