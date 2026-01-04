//using class and object find the area of rectangle
#include <iostream>
using namespace std;
class Rectangle{
	private:
		double l;
		double b;
	    double a;
	
	public:
		Rectangle()
		{
			l=10;
			b=4;
		}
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
	//ans.input();
	ans.area();
	ans.display();
	return 0;
}
