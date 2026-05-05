#include<simplecpp>
main_program{
int n;
cin>>n;
int i;
for(i=2; i<=n; i++)
{
if(n%i==0){ cout<<i<<endl;
n=n/i;}
else continue;
}
}
