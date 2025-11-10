#include <iostream>
using namespace std;

class Calculator {
public:
    
    int add(int a, int b) {
        cout << "Adding two integers...\n";
        return a + b;
    }

   
    int add(int a, int b, int c) {
        cout << "Adding three integers...\n";
        return a + b + c;
    }

   
    double add(double a, double b) {
        cout << "Adding two floating-point numbers...\n";
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << "=== Function Overloading Example (Calculator) ===\n";

    int x = 10, y = 20, z = 30;
    double p = 12.5, q = 7.8;

    cout << "\nResult (two integers): " << calc.add(x, y);
    cout << "\nResult (three integers): " << calc.add(x, y, z);
    cout << "\nResult (two doubles): " << calc.add(p, q) << endl;

    return 0;
}

