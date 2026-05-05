#include<simplecpp>
main_program
{
double a,x,val=0.0,fac=1.0,p,err;
int n,i,j;
cin>>a>>x>>n;
val=val+ sin(a);
for (i=1;i<=n;i++)
{
for(j=1;j<=i;j++)
{fac=fac*j;}
if( (i-1)%3==0)
p=(pow ((x-a),i)*cos (a))/fac;
if( (i-2)%3==0)
p=-(pow ((x-a),i)*sin (a))/fac;
if( i%3==0)
p=-(pow ((x-a),i)*cos (a))/fac;
val=val+p;
}
cout<<fixed;
cout.precision(6);
err=(val-sin (a))/sin(a);
cout<< val <<" "<<err;
}

