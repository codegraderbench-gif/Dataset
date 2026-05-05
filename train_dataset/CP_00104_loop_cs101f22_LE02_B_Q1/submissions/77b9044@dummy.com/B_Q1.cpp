#include<iostream>
using namespace std;

double sqrt(double x, double eps)
{double a=1;
while(abs((a+x/a)/2-a)>eps)
{a=(a+x/a)/2;
}
return a;
}
int main()
{double x,eps;
cin>>x>>eps;
cout<<fixed;
cout.precision(5);
cout<<sqrt(x,eps);
}
