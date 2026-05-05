#include<iostream>
using namespace std;

double sqrt( double S, double eps)
{double x=S/2;
double x1=x,x2;
x2=(x+S/x)/2;
while((x1-x2 > eps)||(x2-x1 >eps))
{ x1=x2;
  x2=(x1+S/x1)/2;}
return x1;}
 
int main() {
double S,eps;
cin>>S>>eps;
cout<<fixed;
cout.precision(5);
cout<<sqrt(S,eps);
}


