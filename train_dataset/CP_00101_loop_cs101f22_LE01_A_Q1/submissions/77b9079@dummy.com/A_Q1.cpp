#include <iostream>
#include <cmath>
using namespace std;

int main(){
long double a,x,n,t,f;
double k=1;t=0;
cin>>a>>x>>n;
for(int i=1;i<=n+1;i++){
if(i%4==1) t=t+k*sin(a);
if(i%4==2) t+=k*cos(a);
if(i%4==3) t+=k*(-1)*sin(a);
if(i%4==0) t+=k*(-1)*cos(a);
k*=(x-a)/i;
}
f=fabs((t-sin(a))/sin(a));
cout<<fixed;
cout.precision(6);
cout<<t<<" "<<f;
}
