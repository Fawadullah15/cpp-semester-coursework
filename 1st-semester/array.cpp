#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number";
    cin>>n;

    int array[n];
    cout<<"Enter"<<n<<"integers:";
    for (int i=0;i<9;i++)
	{
        cin >> array[i];
    }
    int max=array[0];
    for (int i=1;i<n;i++) 
	{
        if (array[i]>max)
		{
            max=array[i];
        }
    }
	cout<<"The maximum number is:"<<max;
	
	
	
	

    return 0;
}
