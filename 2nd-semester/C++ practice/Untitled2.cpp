#include<iostream>
using namespace std;
class circle{
	private:
		int radius;
	public:
		void get_radius(){
			cout<<"enter the radius:"<<endl;
			cin>>radius;
			
			
		}
		void area(){
			float a = 3.14*radius*radius;
			cout<<"the area is "<<a<<endl;
			
		}
		void circum(){
			float c=2*3.14*radius;
			cout<<"the circumference of the circle is  "<<c<<endl;
		}
};
int main(){
	circle fawad;
	fawad.get_radius();
	fawad.area();
	fawad.circum();
	return 0;
	
}
