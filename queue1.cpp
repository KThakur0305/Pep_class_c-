#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter total Elements:- ";
    cin>>n;
    int queue[n];
    int front=-1,rear=-1;
    cout<<"1. For Enqueue\n2. For Dequeue\n3. For Display\n4. For Exit\n";
    int ch;
    char until='y';
    while(until='y'){
        cout<<"Enter your choice:- ";
        cin>>ch;
        switch(ch){
            case 1:
                if(rear==n-1){
                    cout<<"Queue is full"<<endl;
                }
                else{
                    int x;
                    cout<<"Enter the element to be enqueued: ";
                    cin>>x;
                    rear++;
                    queue[rear]=x;
                    if(front==-1){
                        front=0;
                    }
                }
                break;
            case 2:
                if(front==-1 || front>rear){
                    cout<<"Queue is empty"<<endl;
                }
                else{
                    cout<<"The dequeued element is: "<<queue[front]<<endl;
                    front++;
                }
                break;
            case 3:
                if(front==-1 || front>rear){
                    cout<<"Queue is empty"<<endl;
                }
                else{
                    cout<<"The elements in the queue are: ";
                    for(int i=front;i<=rear;i++){
                        cout<<queue[i]<<" ";
                    }
                    cout<<endl;
                }
                break;
            case 4:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }
        cout<<"For more press(y/n):- ";
        cin>>until;
    }
    return 0;
}
