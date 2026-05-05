#include<iostream>
using namespace std;
#include<math.h>
int main(){
//to find length
int n,r,l,s;
bool flag=1;
cin>>n;
for (int i=0;;i++){
s=n/pow(10,i);
if (s>0) continue;
s=i;
break;
}
for (int i=0;i<floor((s+1)/2);i++){
r=floor(n/pow(10,i))-floor((n/pow(10,i+1)))*10;
l=floor(n/pow(10,s-i-1))-floor((n/pow(10,s-i)))*10;
if (r!=l) flag=0;
if (flag==0) break;
}
cout <<flag;
}
