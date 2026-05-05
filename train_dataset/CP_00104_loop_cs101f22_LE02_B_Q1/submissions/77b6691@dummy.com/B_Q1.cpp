#include<iostream>
#include<cmath>
using namespace std;
double squareroot(double x, double epsilon)
{
double x0=x;
double x1=(x0+x/x0)/2;
while (fabs(x0-x1)>epsilon)
{
x0=x1;
x1=(x0+x/x0)/2;
}
return x1;
}
int main ()
{
double S, epsilon;
cin >> S >> epsilon;
cout << fixed;
cout.precision(5);
cout << squareroot(S, epsilon);
}
