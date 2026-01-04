//class & object 
#include <iostream>
using namespace std;

class add{
	private:
		int x,y,sum;
		
	public:
		add(){
		x=0;
		y=0;
		sum=0;
		}
		void input(){
			cout<< "Enter the numbers: ";
			cin>> x>>y;
		}
		void calc(){
			sum=x+y;
		}
		
		void display(){
			cout<<"The sum is : "<<sum;
		}
};

int main()
{
	add obj1;
	obj1.input();
	obj1.calc();
	obj1.display();
	return 0;
}
