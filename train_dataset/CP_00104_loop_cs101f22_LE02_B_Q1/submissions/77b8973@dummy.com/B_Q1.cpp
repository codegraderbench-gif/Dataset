#include <iostream>
#include <cmath>
using namespace std;
double f(double x, double s){
return (x+(double (s)/x))/2;
}
double sqroot(double s,double epsilon){
double x0=1,x1=0,x2=0;
x1=f(x0,s);
while (fabs(x2-x1)>epsilon){
x1=f(x0,s);
x2=f(x1,s);
x0=x2;
}
return x1;
}
int main(){
double s,epsilon;
cin>>s>>epsilon;

cout<<sqroot(s,epsilon);
}


