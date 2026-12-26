#include<iostream>
using namespace std;
int main()
{
	int product = 1;
	for(int  a=1; a<=10; a++)
	
	{
		if(a%2!=0)
		product*=a;
	
	
	}
	cout<<product;
	
	return 0;
}

