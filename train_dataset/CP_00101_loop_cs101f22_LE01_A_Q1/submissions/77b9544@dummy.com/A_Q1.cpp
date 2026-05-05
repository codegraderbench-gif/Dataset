#include<simplecpp>
main_program
{
double a,x,p,m;
int n,i,f=1,j;
cin>>a>>x;
cin>>n;
double e,t=1;
e=sin(a);
t=x-a;
for(i=1;i<=n;i++)
{
for(j=1;j<=i;j++)
{
f*=j;
t*=t;
}
m=(t/f);
if(i%4==0)
{e+=m*sin(a);}
else if(i%4==1)
{e+=m*cos(a);}
else if(i%4==2)
{e-=m*sin(a);}
else if(i%4==3)
{e-=m*cos(a);}
}
p=fabs(e-sin(a))/fabs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<e<<" ";
cout<<p;
}

