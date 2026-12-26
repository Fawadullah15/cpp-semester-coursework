#include<iostream> 
using namespace std; 

class myClass{
	public: 
		int a;
 
	myClass(int x){
		a = x; 
	} 
	
};

int main(){
	
	myClass obj1(3), obj2(2);
	cout<< obj1 + obj2;
	
}

