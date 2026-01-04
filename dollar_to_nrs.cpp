//using class object convert nrs into dollars
#include<iostream>
using namespace std;

class Cvn{
	public:
	 double nrs;
	 double dollar;
	
	public:
		cvn()// constructor(initialization)
		{
			dollar=0;
		}
		cvn(int x)//parameterized
		{
			dollar=x;
		}
		void input ()
		{
			cout << "enter the amount : ";
			cin >> dollar;
		}
		void convert()
		{
			nrs=dollar*130;
		}
		void display()
		{
			cout <<  "Rs "<< nrs << "="<<"$"<<dollar;
		}
};
int main ()
{
	Cvn obj;
	Cvn obj1(40);
	obj.input();
	obj.convert();
	obj1.convert();
	obj.display();
	obj1.display();
	return 0; 
}
