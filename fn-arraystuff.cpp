/*
 * 2024-12-12
 * Task 1
 * - declare an integer array of size 10
 * - call a udf to take input of array from user
 * - call another udf to print even elements of this array
 * - call another udf to get largest value of array
 * - print largest value on screen in main()
 */
#include <iostream>
using namespace std;
void userinput( int arr[10]){
    for( int i=0;i<10;i++)
    {
    cout<<" enter the number of arr"<<i<<": ";
    cin>>arr[i];
    }
    cout<<endl;
}
void evenelements(int arr[10]){
    cout<<" the even elements of arr are: ";
    for( int i=0;i<10;i++)
    {
        if(i%2!=0)
        cout<<arr[i];
        cout<<endl;
    }
}
int getlargest(int arr[10]){
    int largest=arr[0];
    cout<<" the largest number is: ";
    for( int i=0;i<10;i++)
    {
        if(arr[i]>largest)
        largest=arr[i];   
    }
         return largest;
}

int main(){
    int arr[10];
    userinput(arr);
    evenelements(arr);
    int largestN=getlargest(arr);
    cout<<largestN;
    return 0;
}