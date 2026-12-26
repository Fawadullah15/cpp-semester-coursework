#include<iostream>
using namespace std;
class circle{
	private:
		int r;
		
	public:
		void radius()
		{
			cout<<"enter a radius please :";
					
					cin>>r;
					
					
					}
	    void area()
	    {
	    	float area;
	    	area = 3.1415*r*r;
	    	cout<<"the area of the circle is "<<area<<endl;
	    	
		}
		};
		int main(){
		
		circle object;
		object.area();
	}
