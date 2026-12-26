#include<iostream>
using namespace std;
class area{
	private:
		int l,w;
		float r;
	public:
		void findArea(int l){
			
			cout<<"the area of the circle is "<<l*l<<endl;
		}
		void findArea(int l, int w){
			cout<<"the area of the rectengle is "<<l*w<<endl;
		}
		void findArea(float pi ,float r){
			pi=3.14;
			cout <<"the area o fthe circle is "<<3.14*r*r;
		}
	
};
int main(){
	area obj;
	obj.findArea(5);
	obj.findArea(7,5);
	obj.findArea(3.14,2);
	return 0;
}
