#include<iostream>
#include<fstream>
using namespace std;
int main(){
    char data[100];
    ofstream outfile;
    outfile.open("D://new.txt");
    cout<<"Writing to the file"<<endl;
    cout<<"Enter your Name:- ";
    cin.getline(data,100);
    outfile<<data<<endl;
    outfile.close();
    ifstream infile;
    infile.open("D://new.txt");
    cout<<"Reading from the file"<<endl;
    infile>>data;
    cout<<data<<endl;
    infile.close();
}
