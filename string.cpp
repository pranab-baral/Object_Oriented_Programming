//string in c++
//program to ask a user to enter a ful name and display it.
#include<iostream>
using namespace std;

int main(){
char name[40];
cout<<"enter the name: ";
//cin>>name; //doesnot takes input after first space
//cin.get(name,20);//
cin.getline(name,20);//takes space or empty input 
cout<<"Your name:"<<name;
return 0;
}
