#include<iostream>
using namespace std;
class show{
	private:
	int a,b;
	public:
		cout<<"enter a number:";
		cin>>a>>b;
		void sum(){
	int add;
	add=a+b;
	cout<<"the addition of "<<a<<"and "<<b<<" is "<<add;
}
};


int main(){
 	show obj;
 	obj.sum();
 	return 0;
}
