#include<iostream>
using namespace std;
class number{
	private :
		int num;
		public:
			void in ()
			{
				cout<<"enter a number :";
				cin>>num;
				
			}
			void out(){
			
			cout<<"the number is "<<num<<endl;
		}
		
			
			 
};
int main(){
	number n;
	n.in();
	n.out();
	return 0;
}
