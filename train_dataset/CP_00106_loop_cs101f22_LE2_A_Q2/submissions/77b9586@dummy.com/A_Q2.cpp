#include<iostream>
using namespace std;

int main()
{int n,i,count=0;
cin>>n;
int a[n-1];
bool flag=true;
for(i=0;i<n-1;i++)
a[i]=i+2;
int p=2;
while(flag)
{flag=false;
int temp=2*p;
while(temp<=n)
{for(i=0;i<n-1;i++)
{if (a[i]==temp)
a[i]=0;//marking the array element  as non prime by making it zero
}
temp=temp+p;
}
for(i=p-1;i<n-1;i++)
{if(a[i]!=0)
{p=a[i];
flag=true;
break;
}
}
}

for(i=0;i<n-1;i++)\
{if (a[i]!=0)
{cout<<a[i]<<" ";
count++;

if(count%5==0)
cout<<endl;
}
}
}
