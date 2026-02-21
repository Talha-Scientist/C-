#include<iostream>
using namespace std;
int main()
{
	const int numberofstudents=10;
	string nameofstudents[numberofstudents]={"sana","saba","amna","talha","ali","fahad","asfand","SARA","sareb","hina"};
	int studentmarks[numberofstudents];
	
	for(int i=0;i<numberofstudents;i++)
	{
			cout<<"Enter marks of "<<nameofstudents[i]<<": ";
	cin>>studentmarks[i];

	}
	
	//result<< names anad the marks of students//
	cout<<"the results are: \n";
	for(int i=0;i<numberofstudents;i++)
	{
		cout<<nameofstudents[i]<<" has goten "<<studentmarks[i]<<" Marks";
		cout<<endl;
	}
	// print the average of whole class//
	 int sum=0;
	cout<< "the average is: ";
	for(int i=0;i<numberofstudents;i++)
	{
		
		sum+=studentmarks[i];
	}
	float average=(float)sum/numberofstudents;
	cout<<average<<endl;

	//print the maximum//
    int maxmarks=studentmarks[0];
	int maxindex=0;
	for(int i=0;i<numberofstudents;i++)
	{
		if(maxmarks<studentmarks[i])
	{
	maxmarks=studentmarks[i];
	maxindex=i;
	}
	}
	cout<<nameofstudents[maxindex]<<" has maximum marks "<<studentmarks[maxindex];
	cout<<endl;
	// print the minimum//
	   int minimarks=studentmarks[0];
	int miniindex=0;
	for(int i=0;i<numberofstudents;i++)
	{
		if(minimarks>studentmarks[i])
	{
	minimarks=studentmarks[i];
	miniindex=i;
	}
	}
	cout<<nameofstudents[miniindex]<<" has minimum marks "<<studentmarks[miniindex];
	return 0;
}