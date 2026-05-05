#include<iostream>
#include<cmath>
using namespace std;
double square_root(double S,double epsilon,double x0)
{
 double x1=(x0+S/x0)/2.0;
 if (fabs(x1-x0)<epsilon ) return x0;
 else
{x0= square_root(S,epsilon,x1);
}
 return x0;
}
int main(){
double S,epsilon;
cin>>S>>epsilon;
double x0=S;
double root;
root=square_root(S,epsilon,x0);
cout<<fixed;
cout.precision(5);
cout<<root;
}
