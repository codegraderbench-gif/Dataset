#include <iostream>
using namespace std;
void update(double &x1,double &x0,double x)
{
x0=x1;
x1=(x1+x/x1)/2;
}
double squareroot(double x,double eps)
{
double x0=0;
for(int i=1;i<=x;i++)
{
if(i*i>x)
{x0=i-1; break;}
} 
double x1=(x0+x/x0)/2;
while(x1-x0>eps)
{
update(x1,x0,x);
}
return x1;
}
int main()
{
double S,epsilon;
cin>>S>>epsilon;
cout<<fixed;
cout.precision(5);
cout<<squareroot(S,epsilon);
}
