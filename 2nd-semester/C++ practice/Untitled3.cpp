#include<iostream>
using namespace std;
class marks{
	private:
		int a,b,c;
	public:
		void in (){
			cout<<"enter 3 subject marks___"<<endl;
			cin>>a>>b>>c;
			
		}
		void sum(){
			cout<<"the total marks are :"<<a+b+c<<endl;
			
			
		} 
		void avg(){
			float av=(a+b+c)/3.0;
			cout<<"the average of marks is : "<<av<<endl;
		}
};
int main(){
	marks obj;
	obj.in();
	obj.sum();
	obj.avg();
	
	return 0;

	
}
