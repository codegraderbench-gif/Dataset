#include<simplecpp>

main_program{
int n,x,y,a,b,c,d,e,f;

cin >>n;

a=n;
x=n;
y=0;
c=1;
e=0;

while(x!=0)
{
x=x/10;
y=y+1;
}

repeat(y)
{
c=c*10;
}
c=c/10;

repeat(y)
{
b=a%10;
d=b*c;
c=c/10;
a=a/10;
e=e+d;
}

if(e==n)
{
f=1;
}
else
{
f=0;
}
cout <<f;

}
