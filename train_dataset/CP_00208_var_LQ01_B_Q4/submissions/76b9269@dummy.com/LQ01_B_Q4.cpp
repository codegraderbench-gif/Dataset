#include <simplecpp>
main_program
{
long double n=0.0,r=0.0;
cin>>n>>r;
long double res=1.0;
for(int i=1;i<=r;i++)
{
res*=(n-i+1)/i;
}
cout<<res;
}


