#include <iostream>
#include <string>
using namespace std;

// Define the Student class
class Student {
private:
    int rollNumber;
    string name;
    float marks;

public:
    // Function to input student details
    void inputDetails() {
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        cin.ignore(); // To clear newline character from buffer
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Function to display student details
    void displayDetails() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

// Main function
int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    // Create an array of Student objects
    Student students[n];

    // Input details for each student
    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for student " << i + 1 << ":\n";
        students[i].inputDetails();
    }

    // Display details of all students
    cout << "\n===== Student Information =====\n";
    for (int i = 0; i < n; ++i) {
        students[i].displayDetails();
    }

    return 0;
}

