#include<iostream>
using namespace std;
double f(double x, double s){
return (x+(s/x))/2;
}
double squaroot(double x, double s, double eps){
double x1=f(x,s);
while (1){
x=x1;
x1=f(x1,s);
if (x1>x && x1-x<eps) break;
if (x>=x1 && x-x1<eps) break;
}
return x1;
}
int main(){
double s;
cin>>s;
double eps=0.0001;
double x=s/2;
cout<<squaroot(x,s,eps);
}
