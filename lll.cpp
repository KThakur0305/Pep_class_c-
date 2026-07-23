#include<bits/stdc++.h>
using namespace std;
class Node{
	public:
		string name,number,time;
		Node *next,*prev;
};
int main (){
Node *head = NULL;
int ch=1;
while(ch){
	Node *temp = new Node();
	cout<<"Name :";cin>>temp->name;
		cout<<"Number :";cin>>temp->number;
			cout<<"Time :";cin>>temp->time;
			temp->next-NULL;
			temp->prev-NULL;
	if(head== NUll){
		head = temp;
		cout<<"Enter your choice : "; cin>>ch; 
	}
	while(head){
		cout<<"Name :"<<head->name<<endl;
			cout<<"Number :"<<head->number<<endl;
				cout<<"Time :"<<head->time<<endl;
				head =head->next;
	}
	return 0;
}

