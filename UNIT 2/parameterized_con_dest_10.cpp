#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    // ?? Parameterized Constructor
    Rectangle(double l, double w) {
        length = l;
        width = w;
        cout << "Parameterized Constructor Called!\n";
    }

    // Function to calculate area
    double calculateArea() {
        return length * width;
    }

    // Function to display rectangle details
    void displayDetails() {
        cout << "\n----- Rectangle Details -----\n";
        cout << "Length : " << length << endl;
        cout << "Width  : " << width << endl;
        cout << "Area   : " << calculateArea() << endl;
    }

    // ?? Destructor
    ~Rectangle() {
        cout << "\nDestructor Called! Rectangle object is being destroyed.\n";
    }
};

// Main function
int main() {
    double l, w;

    cout << "=== Rectangle Area Calculator ===\n";
    cout << "Enter Length: ";
    cin >> l;
    cout << "Enter Width: ";
    cin >> w;

    // Object creation ? Parameterized constructor is called
    Rectangle rect(l, w);

    rect.displayDetails();

    // Destructor automatically called when object goes out of scope
    return 0;
}

