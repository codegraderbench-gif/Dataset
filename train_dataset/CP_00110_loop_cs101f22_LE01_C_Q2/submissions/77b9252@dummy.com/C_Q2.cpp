#include <iostream>

using namespace std;

int main()
{

int i,j,n,c;

cin>>n;

for(i=2;i<=n;i++)
{
c=0;
for(j=1;j<i;j++)
{if(i%j==0) c++;}
if(c<2)
{
if(n%i==0){cout<<i<<endl;}
}
}
}
