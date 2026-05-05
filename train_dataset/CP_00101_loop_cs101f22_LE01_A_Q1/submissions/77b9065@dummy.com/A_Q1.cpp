#include<iostream>
#include<math.h>
using namespace std;
int main(){
float a,x;
int n;
cin>>a>>x>>n;
cout<<fixed;
cout.precision(6);
float f,w;
f=0,w=0;
float t;
for (int i=1; i<n; i++) {if (i%4==0) {t=sin(a);} if (i%4==1) {t=cos(a);} if (i%4==2) {t=-sin(a);} if (i%4==3) {t=-cos(a);}
float r;
r=(x-a);
for (int k=1; k<i; k++) {r=r*(x-a);}
w=w+r*t;}
f=w+sin(a);
float e=abs((f-sin(a))/(sin(a)));
cout<<f<<" "<<e;
}
