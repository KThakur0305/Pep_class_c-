#include <iostream>
using namespace std;

class Product {
protected:
    int pid;
    string pname;
    float price;

public:
    virtual void getData() {
        cout << "Enter Product ID: ";
        cin >> pid;

        cout << "Enter Product Name: ";
        cin >> pname;

        cout << "Enter Price: ";
        cin >> price;
    }

    virtual void display() {
        cout << "\n--- Product Info ---\n";
        cout << "ID : " << pid << endl;
        cout << "Name : " << pname << endl;
        cout << "Price : " << price << endl;
    }
};

class Bill : public Product {
    int qty;
    float total;

public:
    void getData() override {
        
        Product::getData();

        cout << "Enter Quantity: ";
        cin >> qty;
    }

    void calculate() {
        total = price * qty;
    }

    void display() override {
        Product::display();
        cout << "Quantity : " << qty << endl;
        cout << "Total Bill : " << total << endl;
    }
};

int main() {
    Product *p;     
    Bill b;         

    p = &b;         

    p->getData();   
    b.calculate();  
    p->display();   

    return 0;
}

