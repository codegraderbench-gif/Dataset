#include<iostream>
using namespace std;
double sqrt(double a,double b){

int x0,xr,xl,xp;
cin>>x0;
xl=(x0+a/x0)/2;
if ((x0*x0)!=a){
while(xr-xl>b){

xr=(xl+a/xl)/2;
if (xr*xr==a){return xr;}
}
}
return xr;
}
int main(){
double S,epsilon;
cin>>S>>epsilon;
cout<<sqrt(S,epsilon);



return 0;
}





