#include<iostream>
using namespace std;
int arg(int count[],int n)
{int maxindex=0;for(int i=0;i<n;i++)
if(count[i]>count[0])maxindex=i;
return maxindex;}
void arr(int n,int a[])
{int count[n];
for(int i=0;i<n;i++)
count[i]=0;
for(int i=0;i<n;i++)
{for(int j=0;j<n;j++)
if(a[i]==a[j]||a[j]==a[i])
count[i]++;}
cout<<a[arg(count,n)]<<" "<<count[arg(count,n)];}
int main()
{int n;cin>>n;int a[n];
if(n<20&&n>=1)
for(int i=0;i<n;i++)
cin>>a[i];
arr(n,a);
}
