#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empID;
    string name;
    float salary;

public:
    // Function to input employee details
    void inputDetails() {
        cout << "\nEnter Employee ID: ";
        cin >> empID;
        cin.ignore(); // clear input buffer
        cout << "Enter Employee Name: ";
        getline(cin, name);
        cout << "Enter Employee Salary: ";
        cin >> salary;
    }

    // Function to display employee details
    void displayDetails() const {
        cout << "\nEmployee ID   : " << empID
             << "\nEmployee Name : " << name
             << "\nEmployee Salary: Rs. " << salary << endl;
    }
};

// Main Function
int main() {
    int n;

    cout << "=== Employee Management System ===\n";
    cout << "Enter number of employees: ";
    cin >> n;

    // Create an array of Employee objects
    Employee emp[n];

    // Input details for each employee
    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for Employee " << i + 1 << ":\n";
        emp[i].inputDetails();
    }

    // Display all employee details
    cout << "\n===== Employee Information =====\n";
    for (int i = 0; i < n; ++i) {
        cout << "\n--- Employee " << i + 1 << " ---";
        emp[i].displayDetails();
    }

    return 0;
}

