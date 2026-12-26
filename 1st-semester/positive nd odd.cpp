#include<iostream>
using namespace std;
int main()
{

	int a;
	cout<<"enter  a number :";
	cin>>a;
	if(a<0)
		if (a%2 == 0)
		cout<<"the number is negative and even.";
		else{
			cout<<"the number is negative and odd.";
			}
			else if(a>0)
		if (a%2 ==0 )
		cout<<"the number is positive and even.";
		else
		cout<<"the number is positive and odd.";
	
	else{
		cout<<"the numer is zero.";
	return 0;
}
	
}
