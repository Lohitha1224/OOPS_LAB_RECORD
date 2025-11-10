#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    string model;
    int year;
    double price;

public:
   
    Car() {
        cout << "Default Constructor Called!\n";
        brand = "Unknown";
        model = "Unknown";
        year = 0;
        price = 0.0;
    }


    void inputDetails() {
        cout << "\nEnter Car Brand: ";
        getline(cin, brand);
        cout << "Enter Car Model: ";
        getline(cin, model);
        cout << "Enter Manufacturing Year: ";
        cin >> year;
        cout << "Enter Price: ";
        cin >> price;
    }

    void displayDetails() {
        cout << "\n----- Car Details -----\n";
        cout << "Brand : " << brand << endl;
        cout << "Model : " << model << endl;
        cout << "Year  : " << year << endl;
        cout << "Price : Rs. " << price << endl;
    }


    ~Car() {
        cout << "\nDestructor Called! Car object (" << brand << " " << model << ") is being destroyed.\n";
    }
};

int main() {
    cout << "=== Car Information System ===\n";

   
    Car car1;

    
    cin.ignore();  
    car1.inputDetails();
    car1.displayDetails();

    
    return 0;
}

