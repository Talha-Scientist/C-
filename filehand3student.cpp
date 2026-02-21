#include <fstream>
#include <iostream>
using namespace std;

int main(){
    ofstream fout("student.txt");
    fout<<" Asfand"<<endl;
    fout<<" 2023"<<endl;
    fout<<"15"<<endl;

    fout<<"Talha"<<endl;
    fout<<" 2032"<<endl;
    fout<<" 18"<<endl;

    fout<<"Sareeb "<<endl;
    fout<<"2033"<<endl;
    fout<<"19"<<endl;
    fout.close();
    return 0;

}                                          