#include<iostream>
using namespace std;
class show{
	private:
		int data;
		public:
			void in();
			void out();
			
};
void show::in(){
	cout<<"enter an ineger";
	cin>>data;
	
}
void show::out(){
	cout<<"value stored is"<<data;
}
int main(){
	show obj1,obj2,obj3;
	cout<<"input values for obj1:";
	obj1.in()
;
obj2=obj1;
obj3=obj1;
cout<<"output of all objects ";
obj1.out();
obj2.out();
obj3.out();
return 0;


}
