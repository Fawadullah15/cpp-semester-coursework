#include<iostream>
using namespace std;
int main (){
	
	
	
	int num[5]={5,7,3,-98,45};
	int size=5;
	int smallest=INT_MAX;
	for(int i=0;i<size;i++) 
	
	

	
	if(num[i]<smallest){
		smallest = num[i];
	}
	
	cout<<"smallest "<<smallest<<endl;


	return 0;
	
}
