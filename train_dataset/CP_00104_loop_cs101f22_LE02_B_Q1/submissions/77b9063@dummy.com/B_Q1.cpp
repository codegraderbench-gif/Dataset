#include<iostream>
using namespace std;
double bsqrt(double S, double e, double x)
{
double a=(x+S/x)/2;
if((x-e)*(x-e)<=S && (x+e)*(x+e)>=S)return x;
else return bsqrt(S,e,a);
}
int main()
{
double S,e;
cin>>S>>e;
cout<<fixed;cout.precision(5);
cout<<bsqrt(S,e,1);
}
