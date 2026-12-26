#include<iostream>
using namespace std;
int main()
{
	int a,b;
	char opt;
	cout<<"enter first number";
	cin>>a;
	cout<<"enter 2nd number>>";
	cin>>b;
	
	cout<<"enter operator";
	cin>>opt;
	
	
	switch(opt)
	{
		case'+':
		cout<<"sum of the numbers"<<(a+b);
		break;
		case'-':
		cout<<"substraction of number"<<(a-b);
		break;
		case'/':
		cout<<"deviding of numbers"<<(a/b);
		break;
		case'*':
		cout<<"multiplication of numbers"<<(a*b);
		break;
		
	
	default :
		cout<<"error";
	}
	return 0;
	
}
