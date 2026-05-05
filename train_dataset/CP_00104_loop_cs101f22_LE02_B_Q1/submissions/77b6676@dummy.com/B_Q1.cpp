#include <iostream>
#include <cmath>
using namespace std;

double funct(double x,double S)
{
double k= (x + S/x)/2.0;
return k;
}


int main()
{
double x;
cin>> x;

double new_root = x;double old =(x+1)/2.0;
while(fabs(new_root - old)>0.000001)
{
double d = funct(old,x);
old = new_root;
new_root= d;
}
cout<< fixed;
cout.precision(5);
cout << new_root;
}

