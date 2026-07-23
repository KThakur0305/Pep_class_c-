#include<iostream>
using namespace std;
#define N 5
int front=-1,rear=-1;
int queue[N];
void enqueue(int item)
{
    if (rear == N - 1)
    {
        cout << "Queue Overflow.\n";
    }
    else
    {
        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = item;

        cout << "Passenger added to queue.\n";
    }
}
void dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue Underflow!\n";
    }
    else
    {
        cout << "Passenger " << queue[front] << " served and removed from queue.\n";
        front++;
    }
}

void display()
{
    if (front == -1 || front > rear)
    {
        cout << "No passengers in queue.\n";
    }
    else
    {
        cout << "Passengers in queue: ";
        for (int i = front; i <= rear; i++)
        {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}
int main()
{
    int choice, passenger;

    do
    {
        cout << "\n======== Bus Ticket Queue Menu ============\n";
        cout << "1. Add Passenger\n";
        cout << "2. Serve Passenger\n";
        cout << "3. Display Queue\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 0:
            cout << "Exiting...\n";
            break;
        case 1:
            cout << "Enter passenger ID: ";
            cin >> passenger;
            enqueue(passenger);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            display();
            break;


        default:
            cout << "Invalid choice!\n";
        }

    }
    while (choice != 0);
    return 0;
}
