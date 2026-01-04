#include<iostream>
using namespace std;

class A
{
	double x;
	public:
		A(double m)
		{
			x=m;
			cout<<"The value of x is "<<x<<endl;
		}
		~A()
		{
			cout<<"Destructor of A is called"<<endl;
		}

};
class B:public A{
	double y;
	public:
		B(double n):A(n)
		{
			y=n;
			cout<<"The value of y is "<<y<<endl;
		}
		~B()
		{
			cout<<"Destructor of B is called"<<endl;
		}		
};
class C:public B{
	double z;
	public:
		C(double o):B(o)
		{
			z=o;
			cout<<"The value of z is "<<z<<endl;
		}	
		~C()
		{
			cout<<"Destructor of C is called"<<endl;
		}	
};
double main()
{
	C obj(10);//calls parameterized constructor.

	return 0;
}
