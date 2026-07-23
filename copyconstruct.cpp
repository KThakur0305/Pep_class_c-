#include <bits/stdc++.h>
using namespace std;

class Sum{
	int a,b;
public:
	Sum(int a,int b ){
		this->a =a; this->b =b;
	}
		Sum ( const Sum & obj ){
			a =obj.a;
			b =obj.b;
			
		}
		void display () {
			cout<<"Sum of "<<a<<"and "<<b<<" is "<<a+b<<endl;
			
		}
		
};
int main(){
	Sum obj1 (5,3);
	Sum obj2 (obj1);
	obj1.display();
	obj2.display();
	return 0;
}
