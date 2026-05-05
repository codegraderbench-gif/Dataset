#include<iostream>
#include<cmath>
using namespace std;
int main(){
float a,x,f,k,sum=0,m=(x-a),l=m;
int n,prod,y=0,z=0;
cin>>a>>x>>n;
while(y<=n){
while(z<y){
m=l*m;
z++;}
if (y == 0) prod=1;
for (int i = y; i > 0; i=i-1){
        prod *= i;}
if(y%4==0){f=sin(a);}
if(y%4==1){f=cos(a);}
if(y%4==2){f=sin(a)*(-1);}
if(y%4==3){f=cos(a)*(-1);}
k=f*m/prod;
sum=sum+k;
y++;}
int err=abs((sum-sin(a))/sin(a));
cout<<fixed;
cout.precision(6);
cout<<sum<<" "<<err;
}


