#include <iostream>
using namespace std;
int main() 
{
    int N;
    cout<<"Enter a number N";
    cin>>N;

    int count = 1;
    for (int i=1;i<=N;i++) 
	{
        if (count%2==0)
		 {
         count=count+1;
        }
    }

    cout<<"Number of even numbers between 1 and"<<count<<endl;

    return 0;
}
