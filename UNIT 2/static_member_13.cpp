#include <iostream>
using namespace std;

class Counter {
private:
    // ?? Static data member — shared by all objects
    static int count;

public:
    // ?? Constructor increments count when an object is created
    Counter() {
        count++;
        cout << "Object created. Current count: " << count << endl;
    }

    // ?? Destructor decrements count when an object is destroyed
    ~Counter() {
        count--;
        cout << "Object destroyed. Current count: " << count << endl;
    }

    // ?? Static member function — can access only static members
    static void showCount() {
        cout << "Total active objects: " << count << endl;
    }
};

// ?? Definition of static data member (must be done outside the class)
int Counter::count = 0;

// Main function
int main() {
    cout << "=== Static Data Member and Function Example ===\n";

    Counter::showCount(); // Access static function without object

    Counter c1, c2; // Two objects created
    Counter::showCount();

    {
        Counter c3; // Third object created inside a block
        Counter::showCount();
    } // c3 goes out of scope ? destructor called

    Counter::showCount(); // After c3 destroyed

    return 0;
}

