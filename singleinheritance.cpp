#include <iostream>
#include <string>
using namespace std;

class student
{
protected:
    int registration;
    string name;
    int ca1,ca2,ca3;
public:
    void setdata(int reg,string n)
    {
        registration=reg;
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
        return (ca1+ca2+ca3);
    }
};
int main()
{
    CA n1;
    n1.setdata(12526275,"Divyanshu");
    n1.entercas(85,76,78);
    
    cout<<"Total Marks in 3 CAs "<<n1.calCas();
    return 0;
}
