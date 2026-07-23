#include <iostream>
using namespace std;

int main() {
	int n;
                   
  cout << "Enter  how much inteties you need in array ";
    cin >> key;

    
    for (int i = 0; i < 5; i++) {
        if (arr[i] == key) {
            cout << "Number found at position " << i + 1;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Number not found";
    }

    return 0;
}

