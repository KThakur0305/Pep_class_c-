#include <iostream>

using namespace std;

class Base
{
public:
    virtual ~Base()
    {
        cout<<"Base destructor"<<endl;
    }
};
class Derived:public Base
{
public:
    virtual ~Derived()
    {
        cout<<"Derived destructor"<<endl;
    }
};
int main()
{
    Base *ptr = new Derived();
    delete ptr;
    return 0;
}
