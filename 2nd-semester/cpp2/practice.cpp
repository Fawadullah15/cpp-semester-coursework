#include<iostream>
using namespace std;
class car{
	private:
		string brand;
		string model;
		int year;
		public:
			//constructor
			car(string b,string m,int y){
				brand = b;
				model = m;
				year = y;
				
			}
			
			
			void displayinfo(){
				cout<<"car:"<<brand<<" "<<model<<" "<<"("<<year<<")"<<endl;
		
		
			}
};
	int main()
	{
		car mycar("toyota","bmw",2024);
		mycar.displayinfo();
		return 0;
	}
