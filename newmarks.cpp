#include<iostream>
using namespace std;
class Student{
    int marks;
    public:
     Student(int m)
     {
        marks=m;
     }
     Student(const Student &s){
        marks=s.marks +20;
     }
     void showmarks()
     {
        cout<<"Marks: "<<marks<<endl;
     }
};
int main()
{
    Student s1(69);
    cout<<"Marks 1st time: ";
    s1.showmarks();
    Student s2=s1;
    cout<<"Improved Marks: ";
    s2.showmarks();
    return 0;
}
