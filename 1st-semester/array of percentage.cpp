#include<iostream>
using namespace std;
int main()
{
	int avg,sum;
	float percentage;
	int num[5];
	for(int i=0;i<5;i++)
	{
		cout<<"enter a number:";
		cin>>num[i];
		sum=sum+num[i];
			
			avg=sum/5;
			
	}
	cout<<"sum:"<<sum;
	percentage=static_cast<float> (sum)/500*100;
		cout<<"average:"<<avg;
	
		cout<<"percentage = "<<percentage;
	
	return 0;
	
}
