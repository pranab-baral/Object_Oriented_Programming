// Operator Overloading:
#include <iostream>
using namespace std;

class complex{
	private:
		double real;
		double img;
		
		public:
			complex(double r=0, double i=0){
				 real=r;
				 img=i;
			}
			//overloading
			complex operator+ (const complex& obj){
				complex result;
				result.real= real + obj.real;
				result.img= img + obj.img;
				return result;	
			}
			
			void display(){
				cout << real<<"+"<<img<<"i"<<endl;
			} 
			
};
	int main(){
		complex c1(3.5,2.5);
		complex c2(1.5,4.5);
		
		complex sum=c1+c2;
		c1.display();
		c2.display();
		sum.display();
		return 0; 
	}

