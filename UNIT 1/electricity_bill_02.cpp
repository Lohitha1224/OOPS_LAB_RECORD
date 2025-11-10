#include <iostream>
#include <string>
using namespace std;

// Define the ElectricityBill class
class ElectricityBill {
private:
    string customerName;
    int customerID;
    float unitsConsumed;
    float totalBill;

public:
    // Function to get customer details
    void inputDetails() {
        cout << "Enter Customer ID: ";
        cin >> customerID;
        cin.ignore(); // clear newline
        cout << "Enter Customer Name: ";
        getline(cin, customerName);
        cout << "Enter Units Consumed: ";
        cin >> unitsConsumed;
    }

    // Function to calculate the bill
    void calculateBill() {
        if (unitsConsumed <= 100)
            totalBill = unitsConsumed * 1.20;
        else if (unitsConsumed <= 200)
            totalBill = 100 * 1.20 + (unitsConsumed - 100) * 2.00;
        else
            totalBill = 100 * 1.20 + 100 * 2.00 + (unitsConsumed - 200) * 3.00;

        // Add surcharge if bill exceeds 400
        if (totalBill > 400)
            totalBill += totalBill * 0.15;  // 15% surcharge
    }

    // Function to display the bill
    void displayBill() {
        cout << "\n----- Electricity Bill -----\n";
        cout << "Customer ID   : " << customerID << endl;
        cout << "Customer Name : " << customerName << endl;
        cout << "Units Consumed: " << unitsConsumed << endl;
        cout << "Total Bill    : Rs. " << totalBill << endl;
    }
};

// Main function
int main() {
    ElectricityBill bill1; // Create an object of ElectricityBill

    cout << "=== Electricity Bill Calculator ===\n";
    bill1.inputDetails();
    bill1.calculateBill();
    bill1.displayBill();

    return 0;
}

