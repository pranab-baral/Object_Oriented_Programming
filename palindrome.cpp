//palindrome
#include <iostream>
using namespace std;

int main(){
int n=0,temp=0,rem=0,rev=0;
	cout << "Enter a number";
	cin >> n;
	temp=n;
	while (temp!=0){
		rem=temp%10;
		rev=rem + rev*10;
		temp=temp/10;
	}
	if (rev==n){
		cout<<"Palindrome: "<<rev;
	}
	else{
		cout <<"Not Palindrome "<<rev <<"!= "<<n;
	}
	return 0;
}
