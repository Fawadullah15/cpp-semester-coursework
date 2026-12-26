#include<iostream>
using namespace std;
int main()
{

	int sum=0;
	int avg;
	float per;
	int num[5];
	for(int i=1;i<=5;i++)
	{
		cout<<"enter the number";
		cin>>num[i];
		sum=sum+num[i];
	}
	{
		cout<<"the sum of two number is ="<<sum<<endl;
		avg=sum/5;
		cout<<"the average of the number is ="<<avg<<endl;
		per=static_cast<float>(sum)/500*100;
		cout<<"the percantage of the number is ="<<per<<endl;
		
		
		
		
	
	
	
	}
	
	return 0;
	
	
}
