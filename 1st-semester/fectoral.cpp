#include<iostream>
using namespace std;
int main()
{
	int n,c,f;
	cout<<"enter a number:";
	cin>>n;
	c=1;
	f=1;
	while(c<=n)
	{
		f=f*c;
		c++;
		
	}
	cout<<f;
	
	return 0;
	
}
