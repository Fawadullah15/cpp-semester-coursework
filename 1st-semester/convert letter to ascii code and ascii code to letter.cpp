#include<iostream>
using namespace std;
int main()
{
	int choice,number;
	char letter;
	cout<<"enter 1 to convert your letter to ascii code"<<endl;
	cout<<"enter 2 to convert your ascii code to letter"<<endl;
	cin>>choice;
	switch(choice)
	{
		case 1:
			cout<<"enter the letter";
			cin>>letter;
			cout<<"the ascii code of the given leter is "<<int(letter)<<endl;
			break;
		case 2:
			cout<<"enter the ascii code";
			cin>>number;
			cout<<"the letter of the given ascii is "<<char(number)<<endl;
			break;
	
		}
	
}
