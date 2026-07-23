#include<iostream>
using namespace std;

class EmergencyQueue {
    int heap[6];
    int count = 0;

public:
    void addPatient() {
        cout << "Enter urgency: ";
        int priority;
        cin >> priority;

        count++;
        int pos = count;
        heap[pos] = priority;

        while (pos > 1) {
            int parent = pos / 2;
            if (heap[parent] < heap[pos]) {
                int temp = heap[parent];
                heap[parent] = heap[pos];
                heap[pos] = temp;
                pos = parent;
            } else {
                break;
            }
        }
    }

    void showQueue() {
        cout << "Queue: ";
        for (int i = 1; i <= count; i++) {
            cout << heap[i] << " ";
        }
        cout << endl;

        cout << "Top Priority: " << heap[1] << endl;
    }
};

int main() {
    EmergencyQueue eq;

    cout << "Patient Entry:\n";
    for (int i = 1; i <= 5; i++) {
        cout << "Patient " << i << ": ";
        eq.addPatient();
    }

    eq.showQueue();
    return 0;
}
