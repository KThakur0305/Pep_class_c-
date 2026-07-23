#include<bits/stdc++.h>
using namespace std;

class Students {
public:
    int roll_no, marks;
    string name;
    Students *next;
};

int main() {
    Students *student, *st1;
    student = NULL;
    int ch = 1;

    while(ch) {
        st1 = new Students();
        cout << "Enter Marks : ";
        cin >> st1->marks;
        cout << "Enter Roll no: ";
        cin >> st1->roll_no;
        cout << "Enter Name  : ";
        cin >> st1->name;

        st1->next = student;
        student = st1;

        cout << "Enter your choice : ";
        cin >> ch;
    }

   
    st1 = student;
    while(st1 != NULL) {
        cout << "\nName   : " << st1->name;
        cout << "\nRollNo : " << st1->roll_no;
        cout << "\nMarks  : " << st1->marks << endl;
        st1 = st1->next;
    }

    return 0;
}

