#include<iostream>
using namespace std;
double root( double S, double eps){
double j;
for(j=1;(j*j)<=S;j++){}
double y=j;
double x=(j+S/j)/2;
while (x-y>eps){
y=x;
x=(y+S/y)/2;}
cout<<x;}
int main(){
double S;
double eps;
cin>>S>>eps;
cout<<root(S,eps)}


