#include <iostream>
using namespace std;

int main(){
    
    int arr[5];
    cout<<"Enter the number: \n";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    // print the numbersindexes of array in actual order//
    cout<<"The actual order is: \n";
    for(int i=0;i<5;i++)
    {
        cout<<arr[i];
    }
    
    // printing array's number in reverse order//
    cout<<"\nThe array in reverse order: \n";
    for(int i=4;i>=0;i--)
    {
        cout<<arr[i];
    }
    return 0;
}