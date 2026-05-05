#include<iostream>
#include<math.h>
#include<stdlib.h>
using namespace std;
int main(){
double a,x,n,z,i=1,result,y,fac=1,err,mul;
int t,dif;
cin>>a>>x>>n;
y=(float)x-a;
z=sin(a);
for(;i<=n;i++){
t=i;
dif=t%4;
while(t>0){
fac=fac*t;
t--;}
if (dif==1)mul=sin(a);
else if (dif==2)mul=cos(a);
else if(dif==3)mul=-sin(a);
else if (dif==0)mul=-cos(a);
result=((float)pow(y,i)/(float)fac)*(float)mul;
}
err=(float)abs(result-z)/(float)abs(z);
cout<<fixed;
cout.precision(6);
cout<<result<<" "<<err;
}
