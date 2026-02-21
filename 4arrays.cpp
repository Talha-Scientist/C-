#include<iostream>
using namespace std;
int main(){
    int arr[10];
    
    for(int i=0;i<10;i++)
    {
        cout<<" enter the element of arr"<<i<<": ";
        cin>>arr[i];
    }
    //print arr in actual//
    cout<<" the arr in actual order:\n";
    for( int i=0;i<10;i++)
    {
        cout<<arr[i]<<"\n";
    }
    // arr in reverse order//
    cout<<"the array in reverse order:\n";
    for(int i=9;i>=0;i--)
    {
        cout<<arr[i]<<"\n";
    }
    //declaring another array brr//
    int brr[10];
    for(int i=0;i<10;i++)
    {
        brr[i]=arr[i];
    }
    // print the brrr on screen//
    cout<<"the array brr: \n";

    for(int i=0;i<10;i++)
    {
        cout<<brr[i]<<endl;
    }
    //declare another array//
    int crr[10];
    // copy the contents of arr in reverse in crr//
     for(int i=0;i<10;i++)
    {
        crr[i]=arr[9-i];
    }
    // print crr//
    cout<<" the array crr is: \n";
    for(int i=0;i<10;i++)
    {
        cout<<crr[i]<<endl;
    }
    //declare another array drr//
    int drr[10];
    for(int i=0;i<10;i++)
    {
        drr[i]=arr[i]+crr[i];
    }
    // print drr on screen//
    cout<<"the array drr is: \n";
    for(int i=0;i<10;i++)
    {
        cout<<drr[i]<<endl;
    }
    //printing the even numbers os arr//
    cout<<"the even numbers of arr is: \n";
    for(int i=0;i<10;i++)
    {
        if(i%2!=0)
        {
            cout<<arr[i]<<endl;
        }
    } 
 
    // printing the odd number of arr//
    cout<<"the odd numbers of arr: \n";
    for( int i=0;i<10;i++)
    {
        if(i%2==0)
        {
            cout<<arr[i]<<endl;
        }
    }  
    //print arr and crr in zig-zag//
    cout<<" the arr and crr in zig-zag: \n";
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<" ";
        cout<<crr[i]<<" ";
    }
    cout<<endl;
    //print arr and brr(in reverse) on screen//
    cout<<" the arr and brr in parallel order: \n";
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<" ";
        cout<<crr[i]<<" ";
        cout<<endl;
    }
    return 0;
}
