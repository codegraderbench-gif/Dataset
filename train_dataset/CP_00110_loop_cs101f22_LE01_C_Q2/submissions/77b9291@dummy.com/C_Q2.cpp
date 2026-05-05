#include<simplecpp>
main_program
{
int n;
int p;
cin>>n;
p=n;
for(int i=2;i<=n;i++)
{
if(p%i==0)
{
cout<<i<<endl;
p=p/i;
if(p%i==0)
break;
}
}
}
