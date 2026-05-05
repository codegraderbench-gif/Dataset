#include<iostream>
using namespace std;
double sqrt(double s,double eps){
double x=1,y,k;
y=s;k=x;
while(1==1){
x=k;
y=(x+s/x)/2;
k=y;
if((y-x)>0 && (y-x)<eps) break;
if((y-x)<0 && (x-y)<eps) break;
}
return y;
}
int main(){
double s,eps;
cin>>s>>eps;
cout<<sqrt(s, eps);



}
