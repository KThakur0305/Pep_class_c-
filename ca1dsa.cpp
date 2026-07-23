#include<iostream>
using namespace std;

struct Customer{
    int customerID;
    string customerName;
    int unitsUsed;
    float totalBill;
    Customer* link;
};

int main(){
    Customer* start=NULL;
    Customer* current;
    Customer* ptr;
    int n;
    float bill;

    cout<<"Enter number of customers: ";
    cin>>n;

    for(int i=0;i<n;i++){
        current=new Customer();

        cout<<"ID: ";
        cin>>current->customerID;
        cout<<"Name: ";
        cin>>current->customerName;
        cout<<"Units: ";
        cin>>current->unitsUsed;

        if(current->unitsUsed<=100)
            bill=current->unitsUsed*5;
        else if(current->unitsUsed<=300)
            bill=current->unitsUsed*7;
        else
            bill=current->unitsUsed*10;

        if(current->unitsUsed>500)
            bill=bill-bill*0.10;
        else if(current->unitsUsed>300)
            bill=bill-bill*0.05;

        current->totalBill=bill;
        current->link=NULL;

        if(start==NULL)
            start=current;
        else{
            ptr=start;
            while(ptr->link!=NULL)
                ptr=ptr->link;
            ptr->link=current;
        }
    }

    cout<<"Billing Details\n";
    ptr=start;
    while(ptr!=NULL){
        cout<<"ID: "<<ptr->customerID<<"\n";
        cout<<"Name: "<<ptr->customerName<<"\n";
        cout<<"Units: "<<ptr->unitsUsed<<"\n";
        cout<<"Bill: "<<ptr->totalBill<<"\n";
        ptr=ptr->link;
    }
    return 0;
}
