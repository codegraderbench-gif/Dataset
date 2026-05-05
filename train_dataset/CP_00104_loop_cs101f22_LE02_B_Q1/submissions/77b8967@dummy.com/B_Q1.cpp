#include<iostream>
#include<cmath>
using namespace std;
double f(double S, double eps)
{
  double x=4;
  while(fabs((((S/x)+x)/2)-x)>eps)
  {
    x = (x+(S/x))/2;
  }
  return x;
}

int main()
{
double S, eps;
cin >> S >> eps;
cout << fixed;
cout.precision(5);
cout << f(S, eps);
return 0;
}
