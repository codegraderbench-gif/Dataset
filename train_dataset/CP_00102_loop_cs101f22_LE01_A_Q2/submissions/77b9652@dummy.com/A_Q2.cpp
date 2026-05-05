#include <iostream>
using namespace std;
int main()
{
 int n;
cin>>n;
int rev=0;
int n2;
int digit;
n2=n;
while(n>0)
{ digit=n%10;
rev=rev*10+digit;
n=n/10;
}
if(rev==n2)
{
cout<<"1";
}
else 
cout<<"0";
}
