#include<iostream>
using namespace std;
int main()
{
	int n,max=0;
	cout<<"enter the total number"<<endl;
	cin>>n;
	int num[n];
	for(int i=0;i<n;i++)
	{
		cout<<"enter the number"<<endl;
		cin>>num[i];
		if(num[i]>max)
		{
			max=num[i];
		}
	
	}
	
		cout<<"the max number is"<<max<<endl;
	
	
	
}
