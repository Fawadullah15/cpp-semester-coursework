#include<iostream>
using namespace std;
int main()
{
	float a,sum;
	int c;
	a=1.0;
	sum=1.0;
	c=1;
	while(c<=100)
	{
		sum=sum+1.0/c;
		c++;
		
	}
	cout<<sum;
	return 0;
	
}
