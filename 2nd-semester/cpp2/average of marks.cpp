#include<iostream>
using namespace std;
class mark{
	private:
		int m1,m2,m3,m4,m5,m6,m7;
		public:
			void marks()
			{
				cout<<"enter your seven subject marks"<<endl;
				cin>>m1>>m2>>m3>>m4>>m5>>m6>>m7;
				
			}
			int sum()
			{
				return (m1+m2+m3+m4+m5+m6+m7);
			}
			float average()
			{
				return sum()/7;
				
			}
};
int main(){
	mark st;
	st.marks();
	st.sum();
	st.average()
	cout<<"the average of marks is "<<st.average();
}
