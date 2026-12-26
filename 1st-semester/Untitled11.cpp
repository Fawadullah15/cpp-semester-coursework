#include<iostream>
using namespace std;
int main()
{
int num,count=0;
int age[num];
cout<<"enter the number of person ="<<endl;
cin>>num;
for(int i=0;i<num;i++)
{
	cout<<"enter the age of person"<<endl;
	cin>>age[i];
	if(age[i]>=40&&age[i<=50])
	{
		count=count+1;
		
	}
	
	
	
}

cout<<"the number of person between age 40 to 50"<<count<<endl;


}
