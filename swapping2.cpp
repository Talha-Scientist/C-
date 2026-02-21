#include<iostream>
using namespace std;
int main(){
	float a,b;
	cout<<"Enter two numbers:\n";
	cin>>a>>b;
	cout<<endl;
	cout<<"their values are:\n";
	cout<<a<<endl<<b;
	cout<<endl;
	float temp=a;
	a=b;
	b=temp;
	cout<<"Their values after swapped are :\n";
		cout<<a<<endl<<b;

}