#include<iostream>
#include<cmath>
using namespace std;
double root(double S, double eps)
{  double x=1,y;
   y=(S+1)/2;
   while(fabs(y-x)>eps)
   {  x=y;
      y=(y+S/y)/2;
   }
   return y;
}
int main()
{  double S,eps;
   cin >> S >> eps;
   cout << fixed;
   cout.precision(5);
   cout << root(S,eps);
}
