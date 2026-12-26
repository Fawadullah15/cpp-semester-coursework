#include<iostream>
using namespace std;
int main()
{	
	
		int a,b;
		cout<<"enter first number>>>";
		cin>>a;
		cout<<"enter second number>>>";
		cin>>b;
		int c=1;
		int power=1;
		do
		{
			power=power*a;
			c=c+1;
		}
		while(c<=b);
		cout<<power;
	

	return 0;
}

