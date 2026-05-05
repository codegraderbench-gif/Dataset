#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0; i<n; i++)
{cin>>a[i];
}
int b=0;
for(int j=0; j<n; j++)
{for(int k=0; k<n-j; k++)
if(a[k]>a[k+1])
{b=a[k];
a[k]=a[k+1];
a[k+1]=b;
}
}
int t[n];
for(int i=0; i<n; i++)
{t[i]=0;}
for(int i=0; i<n; i++)
{int r=i;
while(a[i]==a[r])
{r=r+1;
t[i]=t[i]+1;
}
}
int m=0;
int p=t[0];
for(int i=0; i<n; i++)
{if(t[i]>p)
{m=i;
p=t[i];
}
}
cout<<a[m]<<" "<<p;
}
