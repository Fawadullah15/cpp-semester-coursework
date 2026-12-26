#include<iostream>;
using namespace std;
class maths{
	private:
		int a, b, c ,d;
		public:
		maths(){
		}
		void sum(){
			cout<<"enter the marks:";
			cin>>a>>b>>c>>d;
			int s = a+b+c+d;
			cout<<"the total marks are :"<<s<<endl;
			
		}
		void average(){
			cout<<"average is equal to "<<(a+b+c+d)/4.0<<endl;
		}
		void product(){
		cout<<"the product of the marks is :"<<a*b*c*d<<endl;
		}
		
		
		
};
int main(){
	maths obj;
	obj.sum();
	obj.average();
	obj.product();
	return 0;
}
