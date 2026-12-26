#include<iostream>
using namespace std;
int main()
{
	int num,count=0;
	cout<<"enter the number of the person"<<endl;
	cin>>num;
	int age[num];
	for(int i=0;i<num;i++)
	{
		cout<<"enter the age of the person"<<endl;
		cin>>age[i];
		if(age[i]>=40&&age[i<=50])
		{
			count=count+1;
			
			
		}
		
		
	}
	
	cout<<"the number of person whose age is between 40 to 50"<<count<<endl;
	
	
return 0;	
	
}
