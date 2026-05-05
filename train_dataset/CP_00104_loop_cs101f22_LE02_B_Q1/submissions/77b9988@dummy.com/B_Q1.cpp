#include<iostream>
#include<cmath>
using namespace std;
void Square_Root(double S, double epsilon)
{
double a=1;
double b;
double c=a;
while(abs(b-c)>=epsilon)
{
c=a;
b=(a+S/a)/2;
a=b;
}
cout<<fixed;
cout.precision(5);
cout<<b;

}

int main()
{
double x,epsilon;
cin>>x>>epsilon;
Square_Root(x,epsilon);
}
