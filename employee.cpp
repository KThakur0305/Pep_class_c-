#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name, gender;
    int age;
public:
    void getPersonDetails() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter gender: ";
        cin >> gender;
        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Gender: " << gender << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
protected:
    int empID;
    string designation;
public:
    void getEmployeeDetails() {
        cout << "Enter employee ID: ";
        cin >> empID;
        cout << "Enter designation: ";
        cin >> designation;
    }

    void displayEmployee() {
        cout << "Employee ID: " << empID << endl;
        cout << "Designation: " << designation << endl;
    }
};

class Salary {
protected:
    double basic_sal, hra, da, totalSalary;
public:
    void getSalaryDetails() {
        cout << "Enter basic salary: ";
        cin >> basic_sal;
        cout << "Enter HRA: ";
        cin >> hra;
        cout << "Enter DA: ";
        cin >> da;
    }

    double calculateSalary() {
        totalSalary = basic_sal + hra + da;
        return totalSalary;
    }

    void displaySalary() {
        cout << "Basic Salary: " << basic_sal << endl;
        cout << "HRA: " << hra << endl;
        cout << "DA: " << da << endl;
        cout << "Total Salary: " << totalSalary << endl;
    }
};

class Payroll : public Employee, public Salary {
public:
    void getDetails() {
        getPersonDetails();
        getEmployeeDetails();
        getSalaryDetails();
    }

    void calculateAndDisplay() {
        calculateSalary();
        displayPerson();
        displayEmployee();
        displaySalary();
    }
};

int main() {
    Payroll p1;
    p1.getDetails();
    p1.calculateAndDisplay();
    return 0;
}
