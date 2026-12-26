#include<iostream>
using namespace std;
int main()
{
	int num[400];
	int count=0;
	int number;
	
	cout<<"enter total numbers of persons";
	cin>>number;
	for(int i=0; i<number;i++)
	{
	
		cout<<"enter persons ages";
		cin>>num[i];
		if(num[i]>=40&&num[i]<=50);
		{
			count=count+1;
			
		}
}
	cout<<"the total number of persons between ages 40 and 50 is "<<count<<endl;
return 0;
}
