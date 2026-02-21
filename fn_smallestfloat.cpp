/*
write a UDF:
- receives 3 fractional values
- returns the smallest one
write your driver method to test its functionality
 */

#include <iostream>
using namespace std;

float receives(float a,float b,float c){
 float smallest=a;
 if(b<smallest) smallest=b;
 if(c<smallest) smallest=c;
 return smallest;   
}
int main(){
    float a=25.5,b=29.95,c=27.9;
    float smallestFV=receives(a,b,c);
    cout<<" the smallest fractional value is: ";
    cout<<smallestFV<<"\n";

    if(a==smallestFV)
    cout<<"SUCCESS\n";
    else
    cout<<"FAILURE\n";
    return 0;
}
