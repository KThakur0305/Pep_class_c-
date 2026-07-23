#include<bits/stdc++.h>
using namespace std;

class Students {
public:
    int roll_number, marks;
    string name;
    Students *next;
};


Students* l_search(Students *head, int r1) {
    Students *temp = head;

    while(temp != NULL) {
        if(temp->roll_number == r1)
            return temp;

        temp = temp->next;
    }
    return NULL;
}

int main() {

    Students *student = NULL, *st1;
    int ch = 1;

    
    while(ch) {
        st1 = new Students();

        cout << "Enter Roll Number : ";
        cin >> st1->roll_number;

        cout << "Enter Name : ";
        cin >> st1->name;

        cout << "Enter Marks : ";
        cin >> st1->marks;

        
        st1->next = student;
        student = st1;

        cout << "Enter 1 to continue, 0 to stop : ";
        cin >> ch;
    }

    int item;
    cout << "\nEnter Roll Number to find student : ";
    cin >> item;

    Students *fd = l_search(student, item);

    if(fd != NULL) {
        cout << "\nStudent Found\n";
        cout << "Name : " << fd->name;
        cout << "\nRoll Number : " << fd->roll_number;
        cout << "\nMarks : " << fd->marks;
    }
    else {
        cout << "\nStudent Data not found";
    }

    return 0;
}

