#include<iostream>
#include<cmath>
using namespace std;
long long int fact(int fn){
long long int f=1;
for(int k=1; k<=fn; k++){
f=f*k;}
return f;}



double xan(int jn, double a, double x){
double xanv=1;
for(int j=1; j<=jn; j++){
	xanv=xanv*(x-a);}
return xanv;
}


double deriv(int di, double a){
if((di+3)%4==0){return cos(a);}
if(di%2==0 && di%4!=0){return -sin(a);}
if((di+1)%4==0){return -cos(a);}
if(di%4==0){return sin(a);}}



int main(){
double a,x,ans=sin(a);
long long int n;
cin>>a>>x>>n;
cout<<fixed;
cout.precision(6);
for(int i=1; i<=n; i++){
	ans=ans+(xan(i, a, x)/fact(i))*deriv(i, a);
}
cout<<ans<<" ";
cout<<abs(ans-sin(a))/abs(sin(a));
return 0;
}
