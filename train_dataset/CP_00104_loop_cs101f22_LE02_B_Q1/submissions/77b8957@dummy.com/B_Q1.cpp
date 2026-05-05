#include<iostream>
using namespace std;
double rec_sqrt(double S,double x0,double epsilon){
if(x0*x0==S)return x0;
double x1=(x0+S/x0)/2;
if(abs(x0-x1)<epsilon)return x1;
if(abs(x0-x1)>epsilon)return rec_sqrt(S,x1,epsilon);
}
int main(){
double S,x0,epsilon;
cin>>S>>epsilon;
x0=S/2;
cout<<fixed;
cout.precision(5);
cout<<rec_sqrt(S,x0,epsilon);
}
