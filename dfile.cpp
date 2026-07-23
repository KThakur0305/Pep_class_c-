#include <iostream>
#include <fstream>
#include <cctype>   
using namespace std;

int main() {
    char data[100];
    int vowelCount = 0;
    char ch;
    ofstream outfile("D://new.txt");
    if (!outfile) {
        cerr << "Error: Could not create file!" << endl;
        return 1;
    }
    cout << "Writing to the file" << endl;
    cout << "Enter your Name: ";
    cin.getline(data, 100);
    outfile << data << endl;
    outfile.close();
    ifstream infile("D://new.txt");
    if (!infile) {
        cerr << "Error: Could not open file for reading!" << endl;
        return 1;
    }
    cout << "\nReading from the file:" << endl;
    while (infile.get(ch)) {   
        cout << ch;            
        ch = tolower(ch);      
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }
    infile.close();
    cout << "\n\nTotal vowels in file: " << vowelCount << endl;
    return 0;
}
