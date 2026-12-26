#include<iostream>
using namespace std;
class display{
	private:
		int n;
		public:
			void in(){
				cout<<"enter a number";
				cin>>n;
			}
			void out(){
				cout<<"the value of the variable n is:"<<n;
				
			}
			int main(){
			
				display obj1;
				obj1.in();
				obj1.out();
				
			
}
return 0;
}
