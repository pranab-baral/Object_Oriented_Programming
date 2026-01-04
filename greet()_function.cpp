//function name: greet() Name input and default student

#include <iostream>
#include <string.h>
using namespace std;
 
 class A{
 private:
 	string name;
 	
 public:
 	A(){
 		name= "Student";
	 }
	 
	void input(){
		cout<<"Enter the name: ";
		string temp;
		getline(cin,temp);
		if(!temp.empty()){
		name=temp;
	}
}
	void greet(){
		cout<< "Hello "<< name;
	}
};
	int main(){
		A obj;
		obj.input();
		obj.greet();
		return 0;
	}
