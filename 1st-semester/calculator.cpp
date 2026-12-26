#include<iostream>
using namespace std;
int main()
{
	int numb1,numb2;
	char ch;
	cout<<"enter two numbers"<<endl;
	cin>>numb1>>numb2;
	cout<<"enter character"<<endl;
	cin>>ch;
	switch(ch)
	{
		case '+':cout<<numb1+numb2;break;
		case '-':cout<<numb1-numb2;break;
		case '*':cout<<numb1*numb2;break;
		case '/':cout<<numb1/numb2;break;
		default:cout<<"invalid";break;
		
	}
	return 0;
	
}
