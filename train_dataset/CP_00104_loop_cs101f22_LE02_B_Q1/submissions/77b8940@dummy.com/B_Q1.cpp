#include<iostream>
#include<cmath>
using namespace std;
double sqrt(double x, double eps){
double x0=5;
double a,b;
a = x0;
b = (a + (x/a))/2;
while (abs(a -b) >= eps) {
a = b;
b = (a + (x/a))/2;
}
return b;
}
int main(){
double S,eps;
cin >> S >> eps;
cout << fixed;
cout.precision(5);
cout << sqrt(S,eps);
return 0;
}

