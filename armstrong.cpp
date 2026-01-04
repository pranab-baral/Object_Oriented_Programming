// program to check armstrong numbers
#include <iostream>
#include<math.h>
using namespace std;

int main()
{
int n=0, cnt=0, temp=0, rem=0, sum=0; 
cout<<"Enter the number"<<endl;
cin >> n;
temp=n;
while (temp!=0){
	cnt++;
	temp=temp/10;
}
temp=n;
while (temp!=0){
	rem=temp%10;
	sum=sum + pow(rem,cnt);
	temp=temp/10;
}
if (sum==n){
	cout<< n<<"is armstrong "<< sum;
}
else {
	cout << n<<"is not armstrong "<<sum;
}
return 0;
}
