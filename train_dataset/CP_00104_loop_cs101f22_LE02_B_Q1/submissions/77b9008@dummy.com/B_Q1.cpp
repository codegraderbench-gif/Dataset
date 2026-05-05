#include <iostream>
#include <cmath>
using namespace std;
double f(double x,double s){
return (x+(s/x))/2;}
int main(){
double s,x1;
double x=1;
double epsilon;
cin>>s>>epsilon;
x1=f(x,s);
while(fabs(x-x1)>epsilon){
x=x1;
x1=f(x1,s);}
cout<<fixed;
cout.precision(5);
cout<<x;
return 0;}

