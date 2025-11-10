#include <iostream> 
using namespace std; 

class Account { 
    double balance;  // Private data member

public: 
    // Constructor with default parameter
    Account(double b = 0.0) : balance(b) {}  

    // Deposit function
    void deposit(double balance) { // Parameter name same as member
        this->balance += balance;   // 'this->balance' refers to the member
    } 

    // Display balance
    void show() const { 
        cout << "Balance: " << balance << endl; 
    } 
}; 

int main() { 
    Account a(1000.0);  // Create account with initial balance 1000
    a.show();           // Display balance: 1000
    a.deposit(500.0);   // Deposit 500
    a.show();           // Display balance: 1500
    return 0; 
} 

