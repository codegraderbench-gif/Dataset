#include<simplecpp>

main_program{
double a,k,l;
int n,i,f;
cin>>a>>k;
cin>>n;
double e,t=1;
e=sin(a);
for(i=1; i<=n; i++;)
{
t=pow((k-a),i);
for(j=1 j<=i; j++)
{
f*=j;
}
if(i%4==0)
{e+=(t/f)*sin(a);}
else if(i%4==1)
{e+=(t/f)*cos(a);}
else if(i%4==2)
{e-=(t/f)*sin(a);}
else if(i%4==3)
{e-=(t/f)*cos(a);}
}
l=fabs(e-sin(a))/fabs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<e<<" ";
cout<<l;
}
