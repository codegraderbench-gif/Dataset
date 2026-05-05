#include<simplecpp>
main_program{
int r,n;long double p=1;
cin>>n>>r;
int r2=r;
if(n>=1 && n<=35000 && r<=n)
{
while(r2<n)
{p*=((1.0*(r2+1))/(1.0*(r2+1-r)));
r2++;
}
cout<<p;
}
else
cout<<"Invalid Input";
}
