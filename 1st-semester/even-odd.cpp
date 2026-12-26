#include<iostream>
using namespace std;
int main(){
	double salary;
	int bonus,service_year;
	cout<<"Enter a Employee salary:"<<endl;
	cin>>salary;
	cout<<"Enter a Employee Service Years:"<<endl;
	cin>>service_year;
	if(salary>50000)
	{
		if(service_year>5)
		{ bonus=salary/100*10;
		cout<<"Salary and service years greater 
		then 50000 and 5 respectively"<<bonus<<endl;
		}
		else
		{	bonus=salary/100*5;
		cout<<"Salary  greater then  50000 but 
		service years not greater then 5"<<bonus<<endl;}
	}
	else
	{	cout<<"No Bonus Get out from here:"<<endl;}
	
	return 0;
}
