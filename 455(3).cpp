#include <iostream>
using namespace std;

class ElectricityBill {
    int customerID;
    string customerName;
    float previousReading;
    float currentReading;
    float unitsConsumed;
    float billAmount;

public:
    // Get customer info
    void getInfo() {
        cout << "Enter Customer ID: ";
        cin >> customerID;

        cout << "Enter Customer Name: ";
        cin >> customerName;

        cout << "Enter Previous Reading: ";
        cin >> previousReading;

        cout << "Enter Current Reading: ";
        cin >> currentReading;
    }

    // Calculate bill using slabs
    void calcBill() {
        unitsConsumed = currentReading - previousReading;

        if (unitsConsumed <= 100) {
            billAmount = unitsConsumed * 3;
        } 
        else if (unitsConsumed <= 200) {
            billAmount = (100 * 3) + (unitsConsumed - 100) * 4;
        } 
        else if (unitsConsumed <= 300) {
            billAmount = (100 * 3) + (100 * 4) + (unitsConsumed - 200) * 5;
        } 
        else {
            billAmount = (100 * 3) + (100 * 4) + (100 * 5) + (unitsConsumed - 300) * 6;
        }
    }

   
    void displayInfo() {
        cout << "\n------ Electricity Bill ------" << endl;
        cout << "Customer Name      : " << customerName << endl;
        cout << "Customer ID        : " << customerID << endl;
        cout << "Previous Reading   : " << previousReading << " units" << endl;
        cout << "Current Reading    : " << currentReading << " units" << endl;
        cout << "Units Consumed     : " << unitsConsumed << " units" << endl;
        cout << "Total Bill Amount  : Rs " << billAmount << endl;
        cout << "------------------------------" << endl;
    }
};

int main() {
    ElectricityBill e;
    e.getInfo();
    e.calcBill();
    e.displayInfo();
    return 0;
}

