#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	char ch;
	cout<<"enter two numbers";
	cin>>num1>>num2;
	cout<<"enter character";
	cin>>ch;
	switch(ch)
	{
		case'+':cout<<num1+num2;break;
		case'-':cout<<num1-num2;break;
		case'*':cout<<num1*num2;break;
		case'/':cout<<num1/num2;
		break;
		default:
		cout<<"invalid";
		break;
	}
	return 0;
}
