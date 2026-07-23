#include<iostream>
using namespace std;

int id[50];
int n = 0;

void insertPatient(int pid){
    n = n + 1;
    int ptr = n;
    int par;

    while(ptr > 1){
        par = ptr / 2;

        if(id[par] >= pid){   
            break;
        }

        id[ptr] = id[par];   
        ptr = par;           
    }

    id[ptr] = pid;           
}

void display(){
    if(n == 0){
        cout<<"No patients\n";
        return;
    }

    for(int i = 1; i <= n; i++){
        cout<<id[i]<<" ";
    }
}

int main(){
    int choice = 1;
    int pid;

    while(choice == 1){
        cout<<"Enter Patient ID: ";
        cin>>pid;

        insertPatient(pid);

        cout<<"Continue 1: ";
        cin>>choice;
    }

    cout<<"Patients in heap:\n";
    display();
}
void deletePatient(){
    if(n == 0){
        cout<<"Heap is empty\n";
        return;
    }

    int item = id[1];  
    int last = id[n];  
    n = n - 1;

    int ptr = 1;
    int left = 2;
    int right = 3;

    while(left <= n){
        int largest;

        if(right <= n){
            if(id[left] > id[right])
                largest = left;
            else
                largest = right;
        } else {
            largest = left;
        }

        if(last >= id[largest])
            break;

        id[ptr] = id[largest];

        ptr = largest;
        left = 2 * ptr;
        right = left + 1;
    }

    id[ptr] = last;

    cout<<"Deleted Patient ID: "<<item<<endl;
    cin>>
}
