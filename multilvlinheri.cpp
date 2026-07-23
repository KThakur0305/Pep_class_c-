#include <iostream>
#include <string>
using namespace std;

class student
{
protected:
    int registration_no;
    string name;
    int ca1,ca2,ca3;
    int total;
    double percent;
public:
    void setdata(int reg,string n)
    {
        registration_no=reg;
        name=n;
    }
    void entercas(int c1,int c2,int c3)
    {
        ca1=c1;
        ca2=c2;
        ca3=c3;
    }
};
class CA: public student
{
public:
    int calCas()
    {
        total=ca1+ca2+ca3;
        return total;
    }
};
class Result: public CA
{
public:
	
    int calPer(){
        int perc=total/3;
        return perc;
    }
};
int main()
{
    Result r1;
    r1.setdata(12524675,"Kajal");
    r1.entercas(95,96,88);
    cout<<"Total Marks:- "<<r1.calCas()<<endl;
    cout<<"Percentage:- "<<r1.calPer()<<endl;
    return 0;
}
