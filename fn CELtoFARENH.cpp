#include <iostream>
using namespace std;
 
 float temp_celcius_to_farenhiet(float tempC){
    int tempf=(9.0/5.0)*tempC +32;
    return tempf;
 }
 int main(){
    int tempf;
 tempf= temp_celcius_to_farenhiet(37.778);
    cout<<"37.778 into farenhiet is: ";
    cout<<tempf;
    cout<<endl;
    if(tempf==100)
    cout<<"SUCCESS \n";
    else
    cout<<"FAILURE \n";
    return 0;
 }