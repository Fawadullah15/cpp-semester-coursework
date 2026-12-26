#include<iostream>
using namespace std;
int main()
{
	int age[150];
	int num;
	int count=0;
	cout<<"enter the total number of person="<<endl;
	cin>>num;
	for(int i=0;i<num;i++)
	{
		cout<<" the total age of the person=";
		cin>>age[i];
		if(age[i]>=40&&age[i<=50])
		{
			count=count+1;
		}
		
		
	}
	cout<<"the total number of person between 40 to 50="<<count;
	
	
	
	
}
