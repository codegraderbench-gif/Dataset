#include<iostream>
using namespace std;
int main()
{int n; cin>>n;
int arr[n-1];
for(int i=0;i<n-1;i++)
{arr[i]=i+2;}
int p=2;int k;
for(int j=2;j<=n/p;j++)
{ k=p*j;
for(int i=0;i<n-1;i++)
{if(k==arr[i]) arr[i]=1;}
}
p=3;
for(int j=2;j<=n/p;j++)
{ k=p*j;
for(int i=0;i<n-1;i++)
{if(k==arr[i]) arr[i]=1;}}
p=5;
for(int j=2;j<=n/p;j++)
{ k=p*j;
for(int i=0;i<n-1;i++)
{if(k==arr[i]) arr[i]=1;}}
p=7;
for(int j=2;j<=n/p;j++)
{ k=p*j;
for(int i=0;i<n-1;i++)
{if(k==arr[i]) arr[i]=1;}}
p=11;
for(int j=2;j<=n/p;j++)
{ k=p*j;
for(int i=0;i<n-1;i++)
{if(k==arr[i]) arr[i]=1;}
}
p=13;
for(int j=2;j<=n/p;j++)
{ k=p*j;
for(int i=0;i<n-1;i++)
{if(k==arr[i]) arr[i]=1;}
}







for(int i=0;i<n-1;i++)
{if(arr[i]!=1) cout<<arr[i]<<" ";}
}

