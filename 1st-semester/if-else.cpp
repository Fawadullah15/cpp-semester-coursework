#include<iostream>
using namespace std;
int main()
{
int b=6,c=5;
if(b++==7&&++c==5)
{
b*=c;
cout<<++b<<endl;
}
else {
cout<<b--<<endl;
}

return 0;
}

