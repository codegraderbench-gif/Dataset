#include<iostream>
using namespace std;

void squareroot(double S,double eps){
double x1=1,x2=2;

while(x1-x2>=eps || x2-x1>=eps)
{x2=x1;
x1=(x1+S/x1)/2;}


cout<<fixed;
cout.precision(5);

cout<<x2;}

int main(){

double eps,S;
cin>>S>>eps;
squareroot(S,eps);
return 0;

}

