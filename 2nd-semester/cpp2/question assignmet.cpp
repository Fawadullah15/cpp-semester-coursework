#include<iostream>
using namespace std;
class book{
	private:
		string title;
		int page,price;
		public:
			void input(){
				cout<<"enter title of the book"<<endl;
				cin>>title;
				cout<<"enter pages of the book"<<endl;
				cin>>page;
				cout<<"enter prices of the books"<<endl;
				cin>>price;			
			}
			void display(){
				cout<<"title "<<title<<endl;
				cout<<"pages "<<page<<endl;
				cout<<"price of the books "<<price<<endl;
			}
			
};
int main(){
	cout<<"details of book 1 are "<<endl;
	book b1;
	b1.input();
	b1.display();
	cout<<"details of book 2 are ";
	book b2;
	b2.input();
	b2.display();
	return 0;
}
