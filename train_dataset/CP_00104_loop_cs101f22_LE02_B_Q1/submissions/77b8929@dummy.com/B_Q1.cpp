#include<iostream>
using namespace std;
#include<cmath>

double root(int S,int x0){
double x,y;
double epsilon=0.01;
x=x0/1.00;
y=(x+S/x)/2.0;
while((y-x)>epsilon){
x=y;
y=(x+S/x)/2.0;}
return y;}
int main(){
int S,x0;
double y;
cin>>S;
x0=sqrt(S);
y=root(S,x0);
cout<<fixed;
cout.precision(5);
cout<<y;}


