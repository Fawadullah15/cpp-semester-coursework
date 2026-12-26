#include<iostream>
using namespace std;
class animal{
	public:
		void sound(){
			cout<<"every animal make a sound:"<<endl;
			
		}
};
class tiger : public animal{
	
	cout<<"tiger rours"<<endl;
	animal :: sound();
	
};
int main(){
	tiger t1;
	t1.sound():
		animal a2();
	 a2.sound()
}
