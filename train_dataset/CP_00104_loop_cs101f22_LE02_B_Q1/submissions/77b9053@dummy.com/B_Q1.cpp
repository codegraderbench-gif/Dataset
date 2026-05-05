 #include<iostream>
#include<cmath>
using namespace std;

double f(double S,double &x,double eps){
   double y;
   do{
       y=x;
       x=(x+S/x)/2;}
   while(abs(y-x)>eps);
   return x;}

int main(){
   double S,eps,x=5.000000;
   cin>>S>>eps;
  cout<<fixed;
  cout.precision(5);
   cout<<f(S,x,eps);
}
