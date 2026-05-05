#include <iostream>
#include <cmath>
using namespace std;
int main()
{
double S,eps;
cin>>S;
cin>>eps;
double x=S/2,y;
y=(x+S/x)/2;
while(abs(x-y)>eps)
{
  x=y;
  y=(x+S/x)/2;
}
cout<<fixed;
cout.precision(5);
cout<<y;
}
