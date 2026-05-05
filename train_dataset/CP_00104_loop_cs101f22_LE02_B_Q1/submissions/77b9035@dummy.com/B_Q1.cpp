#include<iostream>
#include<cmath>
using namespace std;

double baby(double x,double s)
{return (x+s/x)/2;}

int main(){
double s,e;
cin>>s>>e;
double x1=s,x2;

while(fabs(x2-x1)>e)
{x2=x1;
 x1=baby(x1,s);
}

cout<<fixed;
cout.precision(5);

cout<<x2;
}
