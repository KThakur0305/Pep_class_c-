#include<iostream>
using namespace std;

class Delivery
{
public:
     int amnt,t_dist;
     string order_name;

     Delivery(string a,int b,int c)
     {
          amnt=b;
          t_dist=c;
          order_name=a;
     }
     void Order_info()
     {
               cout<<order_name<<endl;
               cout<<amnt<<" /-"<<endl;
               cout<<t_dist<<" KM"<<endl;
     }
     void Order_check()
     {
          try
          {
               if(t_dist>12)
               {
                    throw " Delivery distance exceed 12 KM Limit !!";
               }
               cout<<"Order Placed Successfully:"<<endl;
               Order_info();
          }
          catch (const char* msg)
          {
               cout<< "Order for '"<<order_name<<"' is cancel due to -:"<<msg<<endl;
               cout<<"=====Order Details====="<<endl;
               Order_info();
          }
     }
};

int main()
{

     Delivery D1("sarso ka saag",123,22);
     D1.Order_check();

     return 0;
}
