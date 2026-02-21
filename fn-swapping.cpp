#include <iostream>
using namespace std;

void userinput(int *a,int *b){
    cout<<" enter two integers: ";
    cin>>*a>>*b;
}
void printvalues(int a,int b){
    cout<<" the values are: \n";
    cout<<a<<"\n"<<b;
    cout<<endl;
}
void swapping( int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
void printswapped(int a, int b){
    cout<<" the swapped values are: \n";
    cout<<a<<"\n"<<b;
}
 // main method//
 int main(){
    int a,b;
    userinput(&a,&b);
    printvalues(a,b);
    swapping(&a,&b);
    printswapped(a,b);
    return 0;
}
