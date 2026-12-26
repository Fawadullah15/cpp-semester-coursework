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
		cout<<"enter the number=";
		cin>>num[i];
		sum=sum+num[i];
	}
			cout<<"the sum of the total number is ="<<sum<<endl;
			avg=sum/5;
			cout<<"the average of the total number is="<<avg<<endl;
			per=static_cast<float>(sum)/500*100;
			cout<<"the percentage of the total number is ="<<per<<endl;
			
			
		
		
		return 0;
	}
	
	
	
	

