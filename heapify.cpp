/**
Q1:
store integer keys in a hash table of size N using the hash function h(key) = key%N.
if a collision occurs, resolve it using linear probing by checking the next avaiable slot.
Insert given keys into the table accordingly.
Finally, Display the hash table with index and values(or "Empty" for vacant slots).
**/
#include<iostream>
#define N 10
using namespace std;
int main(){
     int i;

     int hash[N];

     for(i=0;i<N;i++){
          hash[i]=-1;
     }
     int n;
     cout<<"\nEnter How Many Keys: ";
     cin>>n;
     for(i=0;i<n;i++){
          int num;
          cout<<"Enter Key "<<i+1<<" : ";
          cin>>num;

          int pos=num%N;

          while(hash[pos]!=-1)
          {
               pos=(pos+1)%N;
          }

          hash[pos]=num;
     }

     cout<<"Printing Elements: \n";
     int val;
     for(i=0;i<N;i++){
          val=hash[i];
     
          if(val==-1){
               cout<<"index "<<i+1<<" EMPTY"<<endl;
          }
          else{
               cout<<"index "<<i+1<<" "<<val<<endl;
          }
     }
     return 0;
}
