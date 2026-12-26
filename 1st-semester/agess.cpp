#include <iostream>
using namespace std;
int main()
{
    int n,i;
    cout<<"Enter the number of persons: ";
    cin>>n;
    {
	int ages[150];
	cout<<"";
	
    int count = 0;
    
    cout<<"Enter the ages of persons: ";
    for(int i = 0;i<n;i++)

        cin>>ages[i];
        if (ages[i]>=40&&ages[i]<=50) 
		
    	count++;
	
    
    cout<<"Number of persons in the age group 40 to 50: "<<count<<endl;
}
    return 0;
}
