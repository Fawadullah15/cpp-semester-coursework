#include<iostream>
using namespace std;
class numbers {
	private :
		int x=50;
		int y = 100;
	public:
		numbers(){
		
			}
				void avg(){
			float av=(x+y)/2;
			cout<<"the average of your marks is :"<<av;
		}
};
int main(){
	numbers obj;
	obj.avg();
	return 0;
}
