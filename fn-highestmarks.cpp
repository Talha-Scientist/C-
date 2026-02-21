/*
 * ## Task 3
 * - call a udf to input names of 7 students
 * - call another udf to input marks of 7 students
 * - call another udf to print the names and marks of the student who got highest marks
 * Note: marks could be fractional values
 */



#include <iostream>
using namespace std;

void inputname(string names[7]){
    cout<<" enter the names of 7 students:\n";
    for(int i=0;i<7;i++)
    {
        cout<<"name"<<i<<":"<<" ";
        cin>>names[i]; 
        cout<<endl;
    }
}
void inputmark(float marks[7]){
    cout<<" enter the marks of 7 students:\n";
    for(int i=0;i<7;i++)
    {
        cout<<" marks"<<i<<" ";
        cin>>marks[i];
        cout<<endl;
    }
}  
void printname_mark(string names[7],float marks[7])
{
    cout<<" result:\n";
    float highestM=marks[0];
    int indexM=0;
    for( int i=0;i<7;i++)
    {
        if(highestM<marks[i])
        highestM=marks[i];
        indexM=i;
    }
    cout<<names[indexM]<<" has gotten maximum marks "<<marks[indexM];
}   
int main(){
    string names[7];
    float marks[7];
    inputname(names);
    inputmark( marks);
    printname_mark( names, marks);
    return 0;
}
