#include<simplecpp>
main_program
{
int n,m,d,k=0;
cin>>n;
m=n;
while (m>0)
{
d=m%10;
m=(m-d)/10;
k=(k*10)+d;
}
if (k==n)
{
cout<<"1";
}
else 
{
cout<<"0";
}
}
