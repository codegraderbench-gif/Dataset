#include<iostream>
#include<math.h>
using namespace std;
int main(){
double a,x,c=0,error,ea,i=0,l=1,y=1,z=1,d=1;
int n,a1=1,a2=1,a3=1,a4=1;
cin>>a>>x>>n;
c=c+sin(a);
i++;
while(i<n){
for(int l=1;l<=i;l++){
a1=a1*i;}
for(int k=0;k<i;k++){
l=l*(x-a);}
c=c+cos(a)*l/a1;
i++;
if(i==n){ break; }
for(int m=1;m<=i;m++){
a2=a2*i;}
for(int k=0;k<i;k++){y=y*(x-a);}
c=c-sin(a)*y/a2;
i++;
if(i==n){ break; }
for(int n=1;n<=i;n++){
a3=a3*i;}
for(int k=0;k<i;k++){z=z*(x-a);}
c=c-cos(a)*z/a3;
i++;
if(i==n) {break;}
for(int p=1;p<=1;p++){
a4=a4*i;}
for(int k=0;k<i;k++){d=d*(x-a);}
c=c+sin(a)*d/a4;
i++;
if(i==n){ break; }
}
ea=c;
error=fabs(ea-sin(a))/fabs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<c<<" "<<error;
}
