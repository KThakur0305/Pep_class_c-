#include<iostream>
using namespace std;
#define max 5

int stack[max];
int Top=-1;

void addPlate(int item)
{
     if(Top==max-1)
     {
          cout<<"\nOverFlow: Can not add more Plates "<<endl;
     }
     else
     {
          Top=Top+1;
          stack[Top]=item;
          cout<<"\nPlate Added Successfully..."<<endl;
     }
}

int takePlate()
{
     int num;
     if(Top==-1)
     {
          cout<<"UnderFlow: There is no plate Available..."<<endl;
     }
     else
     {

          num=stack[Top];
          Top=Top-1;

     }
     return num;

}

void display()
{
     int i;
     if(Top==-1)
     {
          cout<<"\nEmpty Stack";
     }
     else
     {
          cout<<"\nStack is: ";
          for(i=Top;i>=0;i--)
          {
               cout<<stack[i]<<"\t";
          }
     }
}

void isEmpty()
{
     if(Top==-1)
     {
          cout<<"\nUnderFlow: No Plates Available..."<<endl;
     }
     else
     {
          cout<<"\nThere are plates in the STACK..."<<endl;
     }
}

void isFull()
{
     if(Top==max-1)
     {
          cout<<"\nOverFlow: Can not Add More Plates..."<<endl;
     }
     else
     {
          cout<<"\nMore Plates can be Added..."<<endl;
     }
}

int main()
{
     int op;
     int i;
     do
     {
          cout<<"\n\n.....STACK OPERATIONS.....";
          cout<<"\n1. PUSH";
          cout<<"\n2. POP";
          cout<<"\n3. SHOW";
          cout<<"\n4. Check Empty";
          cout<<"\n5. Check Full";
          cout<<"\n0. EXIT";
          cout<<"\nEnter Choice: ";
          cin>>op;
          switch(op)
          {
          case 1:
               cout<<"Enter Plate Number: ";
               cin>>i;
               addPlate(i);
               break;
          case 2:
               cout<<"\nTaken Plate Number is: "<<takePlate()<<endl;
               break;
          case 3:
               display();
               break;
          case 4:
               isEmpty();
               break;
          case 5:
               isFull();
               break;
          case 0:
               break;
          }



     }while(op!=0);
}




