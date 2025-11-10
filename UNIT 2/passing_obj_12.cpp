#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double width;
    double height;

public:
    // ?? Default Constructor
    Box() {
        length = width = height = 0;
    }

    // ?? Parameterized Constructor
    Box(double l, double w, double h) {
        length = l;
        width = w;
        height = h;
    }

    // Function to calculate volume
    double volume() const {
        return length * width * height;
    }

    // ?? Function that takes another Box as argument and returns a new Box
    Box addBox(Box b2) {
        Box temp; // Create a temporary Box object
        temp.length = length + b2.length;
        temp.width = width + b2.width;
        temp.height = height + b2.height;
        return temp; // Returning an object
    }

    // Function to display box dimensions
    void display() const {
        cout << "Length: " << length
             << ", Width: " << width
             << ", Height: " << height
             << ", Volume: " << volume() << endl;
    }
};

// Main Function
int main() {
    cout << "=== Box Object Passing and Returning Example ===\n";

    double l1, w1, h1, l2, w2, h2;
    cout << "\nEnter dimensions of Box 1 (L W H): ";
    cin >> l1 >> w1 >> h1;
    cout << "Enter dimensions of Box 2 (L W H): ";
    cin >> l2 >> w2 >> h2;

    // Create Box objects
    Box box1(l1, w1, h1);
    Box box2(l2, w2, h2);

    cout << "\nBox 1 Details:\n";
    box1.display();
    cout << "Box 2 Details:\n";
    box2.display();

  
    Box box3 = box1.addBox(box2);

    cout << "\nBox 3 (Sum of Box 1 + Box 2) Details:\n";
    box3.display();

    return 0;
}

