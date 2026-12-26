#include<iostream>
using namespace std;
class complex{
	float real, imag;
	public:
		complex(float r= 0 , float i=0){
			real = r;
			imag = i;
			
		}
		complex operator + (complex c){
			complex temp;
			temp.real = real+c.real;
			temp.imag=imag+c.imag;
			return temp;
		}
		void display(){
			cout << real<<"+"<<imag<<"i"<<endl;
					}
};
int main(){
	complex c1(2.5, 3.5), c2(1.5, 2.5), c3;
	c3= c1+c2;
	c3.display();
}
