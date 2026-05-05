#include<iostream>
#include<math.h>
using namespace std;
int main(){
cout<<fixed;
cout.precision(6);
 double a,x,y,sumval=0.000000,o;
int n,factval=1,l=1;
cin>>a>>x>>n;
float m=x-a;
for(int i=0; i<=n;i++){
if(i==0) factval=1;
else{
for(int k=1; k<=i; k++){
factval=factval*k;
}}
 l=pow(m,i);
if(i%4==0) y=sin(a);
else if(i%4==1) y=cos(a);
else if(i%4==2) y=-1*sin(a);
else if(i%4==3) y=-1*cos(a);
sumval+=(y*l)/factval;
}

o=abs(sumval-sin(a))/abs(sin(a));
cout<<sumval<<" "<<o;

}
