#include<iostream>
using namespace std;
void maxn(int a[],int b[],int n,int m)
{
for(int i=0;i<n;i++){if(b[i]==m)cout<<a[i]<<" "<<m<<endl;}
}
int main()
{
int n,m=0;cin>>n;
int a[n],b[n];
for(int i=0;i<n;i++){cin>>a[i];b[i]=1;}
for(int i=1;i<n;i++)
{
for(int j=0;j<i;j++)
{if(a[j]==a[i])b[i]+=1;}
}
for(int i=0;i<n;i++)m=max(m,b[i]);
maxn(a,b,n,m);
}
