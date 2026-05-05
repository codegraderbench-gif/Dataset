#include <iostream>
#include <cmath>
using namespace std; 

void iter(double s,double x, double e)
{
double x1;
x1=(x + float(s)/x)*0.5;

if (fabs(x1-x)>e) iter(s,x1,e);
else printf("%0.5f",x1);
}


int main()
{
double s, x0=7, e;//e=epsilon
cin>>s;
cin>>e;

iter(s,x0,e);
}

