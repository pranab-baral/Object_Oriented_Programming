#include <iostream>
using namespace std;
template <class T>
class A{
	private:
	T x,y,z;
	
	public:
		A(){
			x=0;
			y=0;
			z=0;
		}
		void input(){
			cout<<"Enter the Length and Breadth: ";
			cin>>x>>y;
		}
		void calc(){
			z=x*y;
		}
		void output(){
			cout<<"The area is: "<<z;
		}
};
int main(){
	A <int> obj;
	obj.input();
	obj.calc();
	obj.output();
	A <float> obj1;
	obj1.input();
	obj1.calc();
	obj1.output();
	return 0;
}
