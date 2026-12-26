#include <iostream>
using namespace std;
int main() 
{
	char choice;
	int F,C;
	cout<<"Name:Fawadullah"<<endl;
	cout<<"Roll number 15"<<endl;
	cout<<"For conversion Enter your choice:";
	cin>>choice;
	
	
	if(choice=='F')
	{
	
	cout<<"enter temperature in farenheit:";
	cin>>F;
	C=(F-32)*5/9;
	cout<<"temperature in celcius:"<<C<<endl;
	}
		
		else if (choice=='C')
		
		cout<<"Enter temperature in celsius <<
		cin>>C;
		F=(C*9/5)+32;
		cout<<"temperature in farenheit:"<<F<<endl;
	
	
    return 0;
}
