#include<iostream>
using namespace std;
class circle{
	
	private :
	int r;
	public:
	
		
		void radius(){
			cout<<"enter a radius";
			cin>>r;
			
		}
		void area(){
			float area;
			area = 3.14*r*r;
			cout<<"the area of the given circle with radius is "<<area<<endl;
			
		}
		void circumference(){
		
			float circum;
			circum=2*3.14*r;
		cout<<"the circumference of the circle is"<<circum;
	}
		
	};
int main(){

 	circle leal;
		leal.radius();
		leal.area();
		leal.circumference();
	return 0;
	}
	
