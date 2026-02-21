#include <iostream>
using namespace std;
int main(){
    int a=10,b=12,c=14;
    int d,e;
    cout<<" enter the age of 3 students: ";
    cin>>d>>e;

    cout<<" the ages of 5 students:\n";
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<c<<endl;
    cout<<d<<endl;
    cout<<e<<endl;
    float f;
    int sum;
    sum=a+b+c+d+e;
    f=sum/5.0;
    cout<<" the average is:\n";
    cout<<f<<endl;
    //smaleest age//
    cout<<" the smallest age is :\n";
    int smallest =a;
    if (b < smallest) smallest = b;
    if (c < smallest) smallest = c;
    if (d < smallest) smallest = d;
    if (e < smallest) smallest = e;
    cout<<smallest;
    
    
    return 0;

}