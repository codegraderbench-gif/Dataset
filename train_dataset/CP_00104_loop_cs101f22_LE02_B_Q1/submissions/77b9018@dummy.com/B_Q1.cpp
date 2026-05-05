#include<iostream>
#include<cmath>
using namespace std;
double root(double s,double eps){
double x0=1,x1=s;
while(true){
x1=(x0+s/x0)/2;
if(fabs(x0-x1)<=eps) {break;}
x0=x1;
}
return x1;}
int main(){
double s,eps;
cin>>s>>eps;
double k;
k=root(s,eps);
cout<<fixed;
cout.precision(5);
cout<<k;}
