#include<iostream>
using namespace std;
int main() {
    struct Node {
    int id;
    string name;
    string symptoms;

    Node* next;
};

    struct Node *head = NULL;
    struct Node *last = NULL;
    struct Node *temp = NULL;

    int choice = 1;
    while(choice == 1){
        temp = new Node();
        cout<<"Enter the Id : "<<endl;
        cin>>temp->id;
        cout<<"Enter the Name : "<<endl;
        cin>>temp->name;
        cout<<"Enter the Symptoms : "<<endl;
        cin>>temp->symptoms;

        temp->next = NULL;

        if(head == NULL){
            head = last = temp;
        }else{
            last->next=temp;
            last=temp;
        }
    
    
         cout<<"Do you want to continue ? (1/0) "<<endl;
         cin>>choice;

    }

    temp=head;

    while (temp!=NULL)
    {
        cout<<"Patient ID : "<<temp->id<<" Name : "<<temp->name<<" Symptoms are : "<<temp->symptoms<<endl;
    }
    

    

    


    return 0;
}
