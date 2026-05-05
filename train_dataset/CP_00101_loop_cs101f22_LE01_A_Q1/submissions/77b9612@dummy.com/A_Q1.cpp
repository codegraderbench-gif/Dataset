#include<simplecpp>
#include<cmath>

main_program{
double a,x,c,d,e,f,g,h,i,j,k;
int n,y,r,m,o,l;

cin >>a>>x>>n;
m=0;
o=1;
h=1;
d=sin(a);
e=cos(a);
f=-sin(a);
g=-cos(a);
c=x-a;
j=0;

for(y=1;y<=n;y++)
{
r=y%4;

repeat(y-1)
{
h=h*c;
}

if(r==1)i=d;
else if(r==2)i=e;
else if(r==3)i=f;
else if(r==0)i=g;

j=j+(h*i);

}

k=(j-d)/d;
l=m-o;
if(k<0)k=k*l;

cout <<fixed;
cout.precision(6);
cout <<j<<" "<<k;
}
