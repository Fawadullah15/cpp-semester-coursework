#include<iostream>
using namespace std;
class marks{
	private:
		int a,b,c,d,e,f,g;
		public:
			void in(){
			
			cout<<"enter7 subject marks:";
			cin>>a>>b>>c>>d>>e>>f>>g;
		}
			
			void sum(){
				int total;
				total=a+b+c+d+e+f+g;
				cout<<"the total marks are "<<total<<"out or 700"<<endl;
				
			}
			void avg(){
				float average;
				average = (a+b+c+d+e+f+g)/7.0;
				cout<<"the average of your marks is "<<average<<endl;
			}
};
 	
 			 int main()
 			 {
 			 	marks obj;
 			 	obj.in();
 			 	obj.sum();
 			 	obj.avg();
 			 	return 0;
 			 	
			  }
