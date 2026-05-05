#include<iostream>
#include<cmath>

using namespace std;
int main(){
int a=0;
float n;
cin>>n;
while(n>=1)
{n=n/10;
a++;}
int i=1,p,q;

int m=pow(10,i);
int r=pow(10,a+1-i);
p=n/m;
q=n/r;

{if(a%2==0){
    while(i<=a/2){
         if(p=q)
              {i++;}
    else break;}
{   if(i==a/2){cout<<"1";}
else {cout<<"0";}
}}
else if(a%2==1){
while(i<=a-1/2){
if(p=q)
{i++;}
else break;}
 if(i==a-1/2){cout<<"1";}
else {cout<<"0";}
}}}
