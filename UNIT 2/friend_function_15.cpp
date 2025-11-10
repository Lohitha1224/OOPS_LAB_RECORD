#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int empID;
    float salary;

public:
    // Parameterized constructor
    Employee(string n, int id, float sal) {
        name = n;
        empID = id;
        salary = sal;
    }

    // Declare a friend function
    friend void displaySalary(const Employee &e);
};

// ?? Friend function definition
void displaySalary(const Employee &e) {
    cout << "\nEmployee Name : " << e.name
         << "\nEmployee ID   : " << e.empID
         << "\nEmployee Salary: Rs. " << e.salary << endl;
}

// Main function
int main() {
    cout << "=== Friend Function Example ===\n";

    // Create an Employee object
    Employee emp1("Alice", 101, 50000);

    // Call friend function
    displaySalary(emp1);

    return 0;
}

