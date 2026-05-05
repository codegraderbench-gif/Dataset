#include<iostream>
#include<cmath>
using namespace std;

double sqrt(double n, double eps){
double x=n;
double xp=n/2;
while(fabs(x-xp)>eps){
xp=x;
x=double((x+n/x)/2);
}
return x;
}

int main(){

double n,eps;
cin >> n >> eps;
cout<<fixed;
cout.precision(5);
cout << sqrt(n,eps);
}
