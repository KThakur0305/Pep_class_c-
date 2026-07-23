#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of hash table:";
    cin>>n;

    int hashtable[n];
    for(int i=0;i<n;i++){
        hashtable[i]=-1;
    }

    int nkeys;
    cout<<"Enter number of keys:";
    cin>>nkeys;

    int key;
    for(int i=0;i<nkeys;i++){
        cout<<"Enter key:";
        cin>>key;

        int j=0;
        int index=key%n;
        int original=index;

        while(hashtable[index]!=-1){
            j++;
            index = (original + j*j) % n;
        }
        hashtable[index]=key;
    }

    for(int i=0;i<n;i++){
        if(hashtable[i]!=-1){
            cout<<hashtable[i]<<" ";
        }
        else{
            cout<<"Empty ";
        }
    }
}
