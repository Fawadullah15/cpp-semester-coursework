#include<iostream>
using namespace std;
int main()
{
	int avg,sum=0,percentage;
	int num[5];
	for(int i=0;i<5;i++)
	{
		cout<<"enter a number:";
		cin>>num[i];
		sum=sum+num[i];
			
			avg=sum/5;
			percentage=sum/500*100;
	}
	cout<<"sum:"<<sum;
	
		cout<<"average:"<<avg;
	
		cout<<"percentage = "<<percentage;
	return 0;
	
}
