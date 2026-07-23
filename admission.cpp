#include <iostream>
using namespace std;
class admission{
	int id;
	string Name;
	string Course;
	float fee;
	static float std_fee; 
	
	public:
		void getinfo(){
			cout<<"Enter Candidate ID:"<<endl;
			cin>>id;
			cout<<"Enter the name:"<<endl;
			cin>>Name;
			cout<<"Enter the Course:"<<endl;
			cin>>Course;
		}
		void calc_fee(){
			double schol= std_fee*0.2;
			fee=std_fee-schol;
		}
		void displayinfo(){
			cout<<"Student Admission Info------------------------"<<endl;
			cout<<Name<<endl;
			cout<<id<<endl;
			cout<<Course<<endl;
			cout<<"Standard Fee"<<std_fee<<endl;
			cout<<"Fee After Scholarship"<<fee<<endl;
		}
		static void modify_std_fee(float new_fee){
			std_fee += new_fee;
		}
};
float admission::std_fee=100000;

int main(){
	admission a;
	admission::modify_std_fee(10000);
	a.getinfo();
	a.calc_fee();
	a.displayinfo();
	return 0;
}
