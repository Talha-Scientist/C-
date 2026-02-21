#include <iostream>
using namespace std;
 
int main (){
    int matA[3][4];
    int matB[3][4];
    // taking the input of matA//
    cout<<"Enter the elements of matA: \n";
    for(int i=0;i<3;i++)
    {
        for( int j=0;j<4;j++)
        {
            cin>>matA[i][j];
        }
        cout<<endl;
    }
    // taking input of matB//
    cout<<"Enter the elements of matB: \n";
    for( int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cin>>matB[i][j];
        }
        cout<<endl;
    }
    //sum of matA and matB//
    cout<< "the sum is : \n";
     for(int i=0;i<3;i++)
    {
        for( int j=0;j<4;j++)
        {
            cout<<matA[i][j]+ matB[i][j]<<"  \t";
        }
        cout<<endl;
    } 
    //subtrat b from a//
    cout<< "the subtract is : \n";
     for(int i=0;i<3;i++)
    {
        for( int j=0;j<4;j++)
        {
            cout<<matA[i][j]- matB[i][j]<<"  \t";
        }
        cout<<endl;
    }
    /* multiply matA and matb
    cout<<"The multiplication is= \n";
       for(int i=0;i<3;i++)
    {
        for( int j=0;j<4;j++)
        {
            cout<<matA[i][j]* matB[i][j]<<"  \t";
        }
        cout<<endl;
    }
    */
    //transpose of matA//
    cout<<"the transpose of matA: \n";
    for (int i = 0; i < 4; i++)
    {
        for( int j=0;j<3;j++)
        {
            cout<<matA[j][i]<<"  \t";
        }
        cout<<endl;
    }
    return 0;
}