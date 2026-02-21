#include <iostream>
using namespace std;

int main(){
    int matA[3][3]={
        {3,7,4},
        {2,1,5},
        {9,8,6}
    };
    int matB[3][3]={
        {1,5,2},
        {7,6,3},
        {4,7,5}
    };
    //taking the A+B//
    cout<<"the sum is: \n";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<matA[i][j]+matB[i][j]<<"\t";
        }
        cout<<endl;
    }
    //taking the subtraction//
    cout<<"the subtract is: \n";
    for(int i=0;i<3;i++)
        {
        for(int j=0;j<3;j++)
        {
            cout<<matA[i][j]-matB[i][j]<<"\t";
        }
        cout<<endl;
    }
    // multiplying the matresses//
    int matC[3][3];
    cout<<"the multiplication is matC: \n";
      for(int i=0;i<3;i++)
        {
        for(int j=0;j<3;j++)
        {
            int result=0;
            for(int k=0;k<3;k++)
            {
            result+=matA[i][k]* matB[k][j];
            }
        matC[i][j]=result;
        cout<<matC[i][j]<<"\t";
        }
            cout<<endl;
        }
        //taking the transpose of matA//
        cout<<"the transpose is: \n";
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cout<<matA[j][i]<<"\t";
            }
            cout<<endl;
        }
    return 0;
}