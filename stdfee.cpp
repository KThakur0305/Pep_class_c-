#include <iostream>

using namespace std;

class admission
{
private:
    int candidate_id;
    string name;
    string program_name;
    double total_fee;
    static double std_fee;

public:
    admission(string n,int m,string c)
    {
        name=n;
        candidate_id=m;
        program_name=c;
    }
    /*void get_info ()
    {
        cout<<"Enter Candiate Id:- "<<endl;
        cin>>candidate_id;
        cout<<"Enter Candiate Name:- "<<endl;
        cin>>name;
        cout<<"Enter Program Name:- "<<endl;
        cin>>program_name;
    }*/
    int cal_fee()
    {
        double scholar=std_fee*0.2;
        total_fee-=scholar;
        return total_fee;
    }
    static void modify_std_fee(double new_fee)
    {
        std_fee=new_fee;

    }
    void display()
    {
        cout<<"Candiate Name:- "<<name<<endl;
        cout<<"Candiate Id:- "<<candidate_id<<endl;
        cout<<"Program Name:- "<<program_name<<endl;
        cout<<"Total Fee:- "<<cal_fee()<<endl;
    }
};
double admission::std_fee=100000;
int main()
{
    admission ad1("Divyanshu",17,"MCA");
    admission *ptr=&ad1;
    //admission a1;
    //a1.get_info();
    //ad1.cal_fee();
    ptr->display();
}
