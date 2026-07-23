#include<iostream>
using namespace std;

int main() {
    int heap[10];
    int n = 0;

    for(int i = 0; i < 5; i++) {
        int val;
        cout << "Enter urgency: ";
        cin >> val;

        n++;
        int pos = n;
        heap[pos] = val;

        while(pos > 1 && heap[pos] > heap[pos/2]) {
            swap(heap[pos], heap[pos/2]);
            pos = pos/2;
        }
    }

    cout << "Queue: ";
    for(int i = 1; i <= n; i++) {
        cout << heap[i] << " ";
    }

    cout << "\nTop Priority: " << heap[1];

    return 0;
}
