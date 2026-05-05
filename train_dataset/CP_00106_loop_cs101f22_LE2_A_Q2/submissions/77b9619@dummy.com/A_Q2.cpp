#include<iostream>
using namespace std;
int gcd(int m,int n)
{int remainder;
while(m%n!=0){
remainder=m%n;
m=n;
n=remainder;}
return n;}

int main()
{
int l;
cin>>l;
int f=1,a[l],b[l];
for(int i=0;i<l;i++)
a[i]=i+2;

for(int i=0;i<l;i++)
b[i]=0;

while(f<l)
{
if(gcd(a[f],2)==1)
{b[f]=a[f];}
f=f+1;}
for(int i=0;i<l;i++)
{while(b[i]>0)
cout<<b[i]<<" ";}
}
