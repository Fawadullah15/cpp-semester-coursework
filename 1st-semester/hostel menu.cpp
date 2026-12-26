#include<iostream>
using namespace std;
int main()
{
	char day;
	cout<<"enter a day";
	cin>>day;
	switch(day)
	{
		case'm':
		cout<<"on monday is lobia";
		break;
		case't':
		cout<<"on teusday is chicken karhahi";
		break;
		case'w':
		cout<<"on wednesday is macroni";
		break;
		case'tu':
		cout<<"on thursday is kabab";
		break;
		case'f':
		cout<<"on friday is palawan tika boti";
		break;
		case's':
		cout<<"on saturday is motton";
		break;
		case'su':
		cout<<"on sunday is nothing";
		break;
			default:
				cout<<"error";
				break;
	}
	
	
	return 0;
}
