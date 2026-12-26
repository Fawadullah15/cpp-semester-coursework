#include <iostream>
using namespace std;
int main() 
{
    int starting, ending,current;
	 cout<<"Enter the starting number:";
    cin>>starting;
    cout<<"Enter the ending number: ";
    cin>>ending;
    if (starting%2==0)
	{
    starting++;
    }
    current=starting;
    do
	{
    if (current>ending)
	 {
    break;
    }
    	cout<<current<<endl;
        current+=2; 
    }
	while(true);
	 return 0;
}

