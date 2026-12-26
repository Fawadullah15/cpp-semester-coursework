#include<iostream>
using namespace std;
int main()
{
	
	int choice,number;
	cout<<"enter 1 to convert ASCII code into letter:"<<endl;
	cout<<"enter 2 to convert letter into ASCII code:"<<endl;
	cin>>choice;
	switch (choice){
		case 1:
			cout<<"enter a ASCII code to convert into letter:";
			cin>>choice;
			cout<<"letter of the given ASCII code is"<<endl;
			break;
		case 2:
			cout<<"enter a letter to convert into code:";
			cin>>number;
			cout<<"ASCII code of the given letter is"<<endl;
			break;
	}
	return 0;
}
