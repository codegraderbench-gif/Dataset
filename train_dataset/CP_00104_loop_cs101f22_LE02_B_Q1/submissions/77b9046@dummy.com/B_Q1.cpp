#include<iostream>
#include<cmath>
using namespace std;

double f(double S,double epsilon){
double  b;
double a=0;
b=1;
while (abs(b-a)>epsilon){
a=b;
b=(a+S/a)/2;
}
return b;
}

int main (){
double S,epsilon;
cin>>S>>epsilon;
cout<<fixed;
cout.precision(5);
cout<<f(S,epsilon);
}

