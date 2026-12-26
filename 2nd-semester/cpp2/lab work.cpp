#include<iostream>
using namespace std;
class display{
private:
int n;
public:
			void in()
		{
			cout<<"enter a number"<<endl;
			cin>>n;
			
	
		}
		void out()
		{
			cout<<"value of variable n is"<<n<<endl;
			
		}
};

	int main(){
		display fawadullah;
		fawadullah.in();
		fawadullah.out();
		
	}
