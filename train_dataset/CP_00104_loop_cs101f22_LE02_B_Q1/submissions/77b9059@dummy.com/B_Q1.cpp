#include<iostream>
#include<cmath>
using namespace std;
int main(){
double S, epsilon;
cin>>S>>epsilon;
double x=S/2;
while(fabs(((S/x)-x)/2)>epsilon){
x=(x+S/x)/2;}
cout<<fixed;
cout.precision(5);
cout<<x;
}
