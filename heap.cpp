#include<iostream>
using namespace std;
void heapsort(int* ar,int n){
    for(int i=n/2-1;i>=0;i--){
        int j=2*i+1;
        while(j<n){
            if(j+1<n && ar[j]<ar[j+1])
                j++;
            if(ar[i]<ar[j])
                swap(ar[i],ar[j]);
            else
                break;
            i=j;
            j=2*i+1;
        }
    }
}
int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++){
        cin>>ar[i];
    }
    heapsort(ar,n);
    cout<<"Sorted array : ";
    for(int i=0;i<n;i++){
        cout<<ar[i]<<" ";
    }
    return 0;
}
