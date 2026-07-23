#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node *next;
};

int main() {
    Node *head;
    head = NULL;
    Node *temp;
    int ch = 1;

    while(ch == 1) {
        int x;
        cin >> x;
        temp = new Node();
        temp->val = x;         
        temp->next = head;
        head = temp;
        cout << "Continue/break (1/0)";
        cin >> ch;
        if(!ch)
            break;
    }

    temp = head;
    while(temp) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    return 0;
}

