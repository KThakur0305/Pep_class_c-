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

void displayheap( int arr[],int n){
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

    displayheap(arr,n);
}
