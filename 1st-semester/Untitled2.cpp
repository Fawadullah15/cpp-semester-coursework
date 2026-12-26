#include<iostream>
using namespace std;
int main (){
	int number,length;
	cout<<"number"<< endl;
	cin>> number;
	cout<<"length"<< endl;
	cin>> length;

	for(int a=1;a<=length;a++)
	{
		cout<<number<<"x"<<a<<"="<<number*a<< endl;
	}
	return 0;
}
