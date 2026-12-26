#include<iostream>
using namespace std;
class display{
	private:
		int a,b;
		public:
			int sum=a+b;
			cout<<"enter numbers ";
			cin>>a>>b;
			
		
	
			}
			void avg(){
				float ave;
				ave=(a+b)/2;
				cout<<"the average is "<<ave;
				
			}
};
int main(){
	display obj;
	obj.	avg();
	return 0;
	


	
}
