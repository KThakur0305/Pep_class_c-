#include <iostream>
using namespace std;

class Node {
public:
    char data;
    Node* next;

    Node(char value) {
        data = value;
        next = nullptr;
    }
};

// Function to check if a character is a vowel
bool isVowel(char ch) {
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

int main() {
    Node* n1 = new Node('F');
    Node* n2 = new Node('A');
    Node* n3 = new Node('B');
    Node* n4 = new Node('Q');
    Node* n5 = new Node('L');

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;

    // Traverse and print nodes containing vowels
    Node* current = n1;
    while (current != nullptr) {
        if (isVowel(current->data)) {
            cout << "Vowel found in node: " << current->data << endl;
        }
        current = current->next;
    }

    return 0;
}
