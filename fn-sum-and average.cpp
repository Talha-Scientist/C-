#include <iostream>
using namespace std;

int get_sum(int a,int b,int c){
int sum=a+b+c;
return sum;
}
float get_average(int sum){
 float average=sum/3.0;
 return average;
}
int main(){
    int x,y,z;
    cout<<" enter the integers: ";
    cin>>x>>y>>z;
    cout<<endl;
    int sum= get_sum(x,y,z);
    float average= get_average(sum);
    cout<< "average is: "<<average;
    return 0;
}

