#include <iostream>
using namespace std;

class ebill {
private:
    int cust_id;
    string cust_name;
    int old_unit, new_unit, total_unit, total_bill;

public:
    void getdata();
    void cal_bill();
    void putdata();
};

void ebill::getdata() {
    cout << "Enter Customer Id: ";
    cin >> cust_id;
    cout << "Enter Customer Name: ";
    cin >> cust_name;
    cout << "Enter Old Unit: ";
    cin >> old_unit;
    cout << "Enter New Unit: ";
    cin >> new_unit;
}

void ebill::cal_bill() {
    total_unit = new_unit - old_unit;
    if (total_unit <= 100) {
        total_bill = total_unit * 3;
    } else if (total_unit <= 200) {
        total_bill = (100 * 3) + (total_unit - 100) * 4;
    } else if (total_unit <= 300) {
        total_bill = (100 * 3) + (100 * 4) + (total_unit - 200) * 5;
    } else {
        total_bill = (100 * 3) + (100 * 4) + (100 * 5) + (total_unit - 300) * 6;
    }
}

void ebill::putdata() {
    cout << "\n--- Electricity Bill ---\n";
    cout << "Customer Id: " << cust_id << endl;
    cout << "Customer Name: " << cust_name << endl;
    cout << "Old Unit: " << old_unit << endl;
    cout << "New Unit: " << new_unit << endl;
    cout << "Total Units Consumed: " << total_unit << endl;
    cout << "Total Bill Amount: Rs. " << total_bill << endl;
}

int main() {
    ebill e[3];   
    for (int i = 0; i < 3; i++) {
        cout << "\nEnter details for Customer " << i + 1 << ":\n";
        e[i].getdata();
        e[i].cal_bill();
    }

    cout << "\n========== BILL DETAILS ==========\n";
    for (int i = 0; i < 3; i++) {
        e[i].putdata();
    }
    return 0;
}

