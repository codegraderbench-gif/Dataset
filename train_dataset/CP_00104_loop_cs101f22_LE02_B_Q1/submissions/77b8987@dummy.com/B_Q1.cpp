#include<iostream>
using namespace std;

double babylonianmethod(double x0, double S, double eps){
double x1= (x0+S/x0)/2.00;
if (abs(x1-x0)<eps){ return x1;}
else { x0=babylonianmethod(x1,S,eps); return x0;}
}

int main(){
double x0=10;
double S,eps;
cin>>S>>eps;
double o=babylonianmethod(x0,S,eps);
cout<<fixed;
cout.precision(5);
cout<<o;
}
