//program to convert Indian currency to Nepali amount using static data member and static member function
#include <iostream>
using namespace std;

class Money{
	private:
		 static double nrs;
		 static double inr;
	public:
		Money(){
		inr=0;
		}
		void input(){
			cout << "Enter the currency in Indian Rupees: ";
			cin >> inr;
		}
		static void calc(){
			nrs =1.6*inr;
		}
		void display(){
			cout<<"The Nepali currency is: "<<nrs;
		}
		
}; 
double Money::nrs=0;
double Money::inr=0;
int main (){
	Money cvn;
	cvn.input();
	Money::calc();
	cvn.display();
	return 0;
}
