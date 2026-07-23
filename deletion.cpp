#include<iostream>
using namespace std;

void insertheap(int a[], int &n, int item){
    n = n + 1;
    int ptr = n;
    int par;

    while(ptr > 1){
        par = ptr / 2;
        if(item <= a[par]){
            break;
        }
        a[ptr] = a[par];
        ptr = par;
    }
    a[ptr] = item;
}

int deleteheap(int a[], int &n){
    int item = a[1];
    int last = a[n];
    n = n - 1;

    int ptr = 1;
    int left = 2;
    int right = 3;

    while(left <= n){
        int max;

        if(right <= n && a[right] > a[left]){
            max = right;
        } else {
            max = left;
        }

        if(last >= a[max]){
            break;
        }

        a[ptr] = a[max];
        ptr = max;

        left = 2 * ptr;
        right = left + 1;
    }

    a[ptr] = last;
    return item;
}

void displayheap(int arr[], int n){
    for(int i = 1; i <= n; i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int arr[10];
    int n = 0;

    insertheap(arr, n, 50);
    insertheap(arr, n, 60);
    insertheap(arr, n, 10);
    insertheap(arr, n, 80);
    insertheap(arr, n, 70);
    insertheap(arr, n, 60);
    insertheap(arr, n, 50);

    displayheap(arr, n);
    cout << endl;

    deleteheap(arr, n);

    displayheap(arr, n);
}
