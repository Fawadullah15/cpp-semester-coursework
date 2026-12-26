#include<iostream>
using namespace std;
int main()
{
	float radius,area,circumference;
	int choice;
	cout<<"Enter number in choice:"
	cin>>choice;
	cin>>radius;
	if(choice==1)
	{
		area=3.14*radius*radius;
		cout<<"the area of the circle is:"<<area<<endl;
		
	}else if(choice==2)
	{
		circumference=2*3.14*radius;
		cout<<"the circumference of the circle is:"<<circumference<<endl;
		
	}
	return 0;
 } 
