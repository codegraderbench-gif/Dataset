#include <iostream>
#include <math.h>
using namespace std;
float f(int a){
int x=1;
while (a>0){
x=x*a;
a--;}
return x;}
int main(){
int  n;
double a,x,o=0,d;
cout<<fixed;
cout.precision(6);
cin>>a>>x>>n;
d=x-a;
//if (n>30) n=30;
int i=0;
while (i<=n && f(i)/fabs(pow(d,i)<pow(10,45))){
switch (i%4){
case 0:o=o+pow(d,i)/f(i)*sin(a);break;
case 1:o=o+pow(d,i)/f(i)*cos(a);break;
case 2:o=o+pow(d,i)/f(i)*sin(a)*-1;break;
case 3:o=o+pow(d,i)/f(i)*cos(a)*-1;break;}
i++;
//if (o) break;
}
double e=fabs(o-sin(a))/fabs(sin(a));
cout<<o<<" "<<e;
}
