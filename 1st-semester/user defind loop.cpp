#include<iostream>
using namespace std;
int main()
{
	int a,sum=0;
	do
	{
		cout<<"enter a number:";
		cin>>a;
		if(a>=0)
		{
			sum=sum+a;
		
		}
		
	}while(a>=0);
	cout<<"sum of the user entered numbers:"<<sum<<endl;
	return 0;
}
