#include <iostream>
using namespace std;
int main() 
{
    int N;
    cout<<"Enter a number N";
    cin>>N;

    int count ;
    for (int i=2;i<=N;i=i+2) 
	{
       
		 
         count=count+1;
        
    }

    cout<<"Number of even numbers between 1 and"<<count<<endl;

    return 0;
}
