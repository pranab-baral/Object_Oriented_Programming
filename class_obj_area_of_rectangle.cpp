//using class and object find the area of rectangle
#include <iostream>
using namespace std;
class Rectangle{
	public:
		double l;
		double b;
	    double a;
	
	public:
		void input()
		{
			cout << " enter the length: ";
			cin >> l;
			cout << "enter the breadth: ";
			cin >> b;
		}
		void area()
		{
			a=l*b;
		}
		void display()
		{
			cout << "the area is: " << a << endl;
		}
};
int main ()
{
	Rectangle ans;
	ans.input();
	ans.area();
	ans.display();
	return 0;
}
