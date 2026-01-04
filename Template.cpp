#include <iostream>
using namespace std;
template <typename T>
T area (T m, T n)
{
	T area;
	area=m*n;
	return area;
}
int main (){
	int a,b,c;
	float d,e,f;
	cout<< "Enter integer Length and Breadth: ";
	cin>>a>>b;
	c=area<int>(a,b);
	cout << "Area is : "<<c<<endl;
	cout<< "Enter float Length and Breadth: ";
	cin>>d>>e;
	f=area<float>(d,e);
	cout << "Area is : "<<f;
	return 0;
}
