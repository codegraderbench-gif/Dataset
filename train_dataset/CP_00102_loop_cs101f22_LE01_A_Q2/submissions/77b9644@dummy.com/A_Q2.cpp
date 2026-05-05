#include<iostream>
using namespace std;
int main(){
int n,m=n,x=0,i=1,z=1,e=1,f=1;
cin>>n;
int b;
while(m>0){
m=m/10;
x++;}
while(x>=i){
while(z<=x){
e=e*10;
z++;}
f=f*10;
if(n%f==n%e){b=1;}
else {b=0;
break;}
x--;}
cout<<b;
}
