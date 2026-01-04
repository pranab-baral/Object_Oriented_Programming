#include<iostream>
using namespace std;

template <class T>
class Box{
	private:
	T num;
	
	public:
		T input(){
			cout<<"Enter the value in ";
			cin>> num;
		}
	  Box operator + (const Box& obj1){
		Box sum;
		sum.num=this->num+obj1.num;
		return sum;
	}	
	void display(){
		cout<<"The sum of objects: "<<num<<endl;
	}
};
int main (){
	// for int
	Box <int> b1;
	Box <int> b2;
	b1.input();
	b2.input();
	Box <int> result=b1+b2;
	result.display();
	
	// for float
	Box <float> b3;
	Box <float> b4;
	b3.input();
    b4.input();
	Box <float> result1=b3+b4;
	result1.display();
	
	return 0;
}

