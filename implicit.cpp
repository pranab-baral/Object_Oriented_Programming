#include<iostream>
using namespace std;

int main()
{
	int x=0;
	float y=5.5;
	//x=(int)y; //explicit conversion
	x=y; //implicit conversion
	cout<<x;
	return 0;
}