#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cout<<"enter the number a";
	cin>>a;
	cout<<"enter the number b";
	cin>>b;
	
	a=a+b-(b=a);
	
	cout<<"the number a is "<<a<<endl;
	
	
	
	
	return 0;
	
}
