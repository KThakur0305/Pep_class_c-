#include<iostream>
using namespace std;
struct node{
     string name;
     string number;
     int time;
     struct node *pre;
     struct node *next;
};

struct node *head=NULL;
struct node *last=NULL;

int main()
{
     int choice;
     struct node *temp;
     do{
          temp=new node();
          cout<<"Enter Name: ";
          cin>>temp->name;
          cout<<"Enter number: ";
          cin>>temp->number;
          cout<<"Enter Time: ";
          cin>>temp->time;
          temp->pre=NULL;
          temp->next=NULL;
          if(last==NULL)
          {
               head=last=temp;
          }
          else
          {
               temp->next=head;
               head->pre=temp;
               head=temp;
          }
          cout<<"Enter Choice: ";
          cin>>choice;
     }while(choice==1);


     cout<<"Call Records:(recent First Order)";
     temp=head;
     cout<<"NULL ->";
     while(temp!=NULL)
     {
          cout<<temp->name<<" "<<temp->number<<" "<<temp->time<<"Seconds  -> ";
          temp=temp->next;
     }
     cout<<"NULL";

}
