//create a electricity bill class and calculate the bill as pre unit consumes
//units <=100 3/unit
//units <=200 4/unit
//units <=300 5/unit
//units >300 6/unit

#include<bits/stdc++.h>
using namespace std;

class Electricity{
    int ConsumerID;
    string ConsumerName;
    int oldUnit,currentUnit,total_Unit,totalBill;
public:
    void get_Info(){
        cout<<"Enter Consumer ID : "; cin>>ConsumerID;
        cout<<"Enter Consumer Name : "; cin>>ConsumerName;
        cout<<"Enter Old Unit : "; cin>>oldUnit;
        cout<<"Enter Current Unit : "; cin>>currentUnit;
    }
    void cal_bill(){
        total_Unit = currentUnit - oldUnit;
        totalBill=0;
        if(total_Unit>300){
            totalBill += ((total_Unit-300)*6);
            total_Unit -= (total_Unit-300);
        }
        if(total_Unit>200){
            totalBill += ((total_Unit-200)*5);
            total_Unit -= (total_Unit-200);
        }
        if(total_Unit>100){
            totalBill += ((total_Unit-100)*4);
            total_Unit -= (total_Unit-100);
        }
        totalBill += (total_Unit*3);
    }
    void display(){
        cout<<"Consumer ID : "<<ConsumerID<<endl;
        cout<<"Consumer Name : "<<ConsumerName<<endl;
        cout<<"Total Bill : "<<totalBill;
    }

};

int main(){
    int n;
    cout<<"Enter number of bills : ";
    cin>>n;
    Electricity obj[n];
    for(int i=0;i<n;i++){
    cout<<"Enter the details of "<<i+1<<" person :-"<<endl;
      obj[i].get_Info();  
    }
    for(int i=0;i<n;i++){
    cout<<"The details of "<<i+1<<"Person is :-"<<endl;
    obj[i].cal_bill();
    obj[i].display();}
    return 0;
}
