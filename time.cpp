#include<bits/stdc++.h>
using namespace std;
class Time{
    int h;
    int m;
    public:
        void gettime(int h,int m){
            this->h = h;
            this->m = m;
        }
        void puttime(){
            cout<<"Hours : "<<h<<endl;
            cout<<"Mins : "<<m<<endl;
        }
        void sum(Time,Time);
};
void Time::sum(Time t1,Time t2){
    m = t1.m+t2.m;
    h = m/60;
    m=m%60;
    h += t1.h+t2.h;
}
int main(){
    Time T1;
    Time T2;
    Time T3;
    T1.gettime(2,45);
    T2.gettime(3,30);
    T3.sum(T1,T2);
    cout<<"T1 = ";T1.puttime();
    cout<<"T2 = ";T2.puttime();
    cout<<"T3 = ";T3.puttime();
    return 0;
}
