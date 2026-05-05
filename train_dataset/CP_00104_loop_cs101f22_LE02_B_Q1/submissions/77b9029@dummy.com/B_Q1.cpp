#include<iostream>
using namespace std;
double fabs(double x)
{
if(x>=0) {return x;}
else {return -x;}
}
double root(double S, double epsilon)
{
double x=1;
while(fabs(x-(x+S/x)/2)>epsilon)
{x=(x+S/x)/2;}
return x;
}
int main()
{
double S,epsilon;
cin>>S>>epsilon;
double y=root(S,epsilon);
cout<<fixed;
cout.precision(5);
cout<<y;
}
