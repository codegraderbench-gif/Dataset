#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n-1];




for(int i=0;i<n-1;i++)
a[i]=i+2;



int t=2;
int p=t+t;
while(t<n)
{for(;p<n+1;p=p+t) {a[p-2]=0;}
t=t+1;
p=t+t;}



float r=0;
for (int i=0;i<n-1;i++) {
if (a[i]!=0)
{cout<<a[i]<<" ";r=r+1;int b=r/5;
if (b==r/5) cout<<endl;}
}



}
