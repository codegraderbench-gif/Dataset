#include<iostream>
using namespace std;

int main(){
int n;
int c=0;
cin>>n;
int i=n;

if(i/10000000>=1){
int a=i/10000000;
c=a*1;
i=i%10000000;
int b=i/1000000;
c=c+b*10;
i=i%1000000;
int d=i/100000;
c=c+d*100;
i=i%100000;
int e=i/10000;
c=c+e*1000;
i=i%10000;
int f=i/1000;
c=c+f*10000;
i=i%1000;
int g=i/100;
c=c+g*100000;
i=i%100;
int h=i/10;
c=c+h*1000000;
i=i%10;
c=c+i*10000000;
if (c==n)cout<<1;
else cout<<0;}

if(i/1000000>=1){
int a=i/1000000;
c=a*1;
i=i%1000000;
int b=i/100000;
c=c+b*10;
i=i%100000;
int d=i/10000;
c=c+d*100;
i=i%10000;
int e=i/1000;
c=c+e*1000;
i=i%1000;
int f=i/100;
c=c+f*10000;
i=i%100;
int g=i/10;
c=c+g*100000;
i=i%10;
c=c+i*1000000;
if(c==n)cout<<1;
else cout<<0;}

if(i/100000>=1){
int a=i/100000;
c=a*1;
i=i%100000;
int b=i/10000;
c=c+b*10;
i=i%10000;
int d=i/1000;
c=c+d*100;
i=i%1000;
int e=i/100;
c=c+e*1000;
i=i%100;
int f=i/10;
c=c+f*10000;
i=i%10;
c=c+i*100000;
if(c==n)cout<<1;
else cout<<0;
}

if(i/10000>=1){
int a=i/10000;
c=a*1;
i=i%10000;
int b=i/1000;
c=c+b*10;
i=i%1000;
int d=i/100;
c=c+d*100;
i=i%100;
int e=i/10;
c=c+e*1000;
i=i%10;
c=c+i*10000;
if (c==n)cout<<1;
else cout<<0;
}

if(i/1000>=1){
int a=i/1000;
c=a*1;
i=i%1000;
int b=i/100;
c=c+b*10;
i=i%100;
int d=i/10;
c=c+d*100;
i=i%10;
c=c+i*1000;
if(c==n)cout<<1;
else cout<<0;
}

if(i/100>=1){
int a=i/100;
c=a*1;
i=i%100;
int b=i/10;
c=c+b*10;
i=i%10;
c=c+i*100;
if(c==n)cout<<1;
else cout<<0;
}

if(i/10>=1){
int a=i/10;
c=a*1;
i=i%10;
c=c+i*10;
if(c==n)cout<<1;
else cout<<0;
}
}
