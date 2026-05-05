#include<iostream>
#include<stdlib.h>
using namespace std;
void squareroot(double S,double epsilon)
{
double x=0;

if(S>0)
{
while((abs(x0-x))>epsilon)

{
x=(x0+(S/x0))/2;
x0=x;
}

cout<<fixed;
cout.precision(5);
cout<<x;
}
}
int main()
{
double S;
double epsilon;
cin>>S>>epsilon;
squareroot(S,epsilon);
}
