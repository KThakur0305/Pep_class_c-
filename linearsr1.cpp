#include<iostream>
using namespace std;

 int main(){
   int n;

  cout<<"Enter how munch entries you need in array"<<endl;

cin>>n;

int arr[n];

 for(int i=0; i<n; i++){
	cout<<"Enter the data on "<<i<<"th index"<<endl;
    cin>>arr[i];
  }

  int x;
 cout<<"Enter the number you want to search"<<endl;
 cin>>x;

 for(int i=0; i<n; i++){
   if(x==arr[i])
      cout<<"The number is found at the index "<<i<<endl;
      break;}

}

return 0;
