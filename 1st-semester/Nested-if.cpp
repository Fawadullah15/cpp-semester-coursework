#include<iostream>
using namespace std;
int main(){
	int a;
	cout<<"Enter a Number:"<<endl;
	cin>>a;
	if(a%2==0)
	{
	cout<<"The number is Even"<<endl;
		if(a%3==0)
		{ cout<<"The Number is even and also divisible of three"<<endl;}
		else
		{	cout<<"The number isnot divisible by three"<<endl;}
	}
	else
	{	cout<<"The number is odd"<<endl;}
	
	return 0;
}}
