#include <iostream>
#include <cmath>
using namespace std;
float sqrt(float S,float eps)
 {float x=1.0;
while (fabs(S-x*x) >eps)
{x=(x+S/x)/2;}
return x;}
int main()
{float S,eps;
cin>>S>>eps;
float root;
root=sqrt(S,eps);
cout<<fixed;
cout.precision(5);
cout<<root;}


