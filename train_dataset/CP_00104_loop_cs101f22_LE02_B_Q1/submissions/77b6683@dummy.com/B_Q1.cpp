#include<iostream>
#include<cmath>
using namespace std;
double f (int n, double s)
{
 double x0 = 1;
 if (n == 1) return (x0 + s/x0)/2;
 else
 {
  double k = (f (n-1, s) + s/(f (n-1, s)))/2;
  return k;
 }
}
double g (double s)
{
 int n;
 for (n = 1; n>0; n++)
 {
  while (fabs(f(n+1, s) - f(n, s)) < 0.00001) return f(n+1, s);
 }
}
int main()
{
 double s;
 cin>>s;
 cout<<fixed;
 cout.precision(5);
 cout<<g(s);
}
