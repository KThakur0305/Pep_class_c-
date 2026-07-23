#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char data[100];

   
    ofstream outfile("D:\\new.txt");  
    if (!outfile) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    cout << "Writing to the file" << endl;
    cout << "Enter your Name: ";
    cin.getline(data, 100);
    outfile << data << endl;
    outfile.close();

    
    ifstream infilea("D:\\new.txt");
    if (!infile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "Reading from the file" << endl;
    infile.getline(data, 100);   
    cout << data << endl;

    infile.close();
    return 0;
}

