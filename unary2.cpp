// unary operator overloading 
#include <iostream>
using namespace std;

class A{
	 int x;
	
	public:
	 A(){
	 	x=20;
	 }	
	 
	 void operator ++ (int){
	 	x=x+40;
	 } 
	 
	 void display(){
	 	cout<<"The output is: "<<x ;
	 }
};

int main (){
	A obj;
	obj++;
	obj.display();
	return 0;
}
