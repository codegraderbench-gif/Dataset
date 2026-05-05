#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n;
cin>>n;
int r=(n-1);
int q[r];
for(int i=0; i<r; ++i)
{
q[i]=(i+2);
}
int p;
for(int j=0;j<n;++j)
{
p=q[j];
if(p==0){continue;}
else
{
for(int i=j+1;i<r;++i)
{
if((q[i]%p)==0){q[i]=0;}
}
}
}
int h[500];
for(int i=0;i<500;++i){h[i]=0;}
int o=0;
for(int k=0;k<500;++k)
{
for(o=o;o<r;++o)
{
if(q[o]==0){continue;}
else {h[k]=q[o];o+=1;break;}
}
}
for(int u=0;u<500;++u)
{
if(h[u]==0){ continue;}
else if((u%5)!=4){cout<<h[u]<<" ";}
if ((u%5)==4){cout<<h[u]<<endl;}
}
}
