#include <iostream>
using namespace std;
int main()
{
int n,p;
cin>>n;
int a[(n-1)];
for(int i=0;i<(n-1);i++)
{
a[i]=(i+2);
}
for(int i=0;i<(n-1);i++)
{
if(a[i]!=1)
{p=a[i];
for(int j=(p+1);j<=n;j++)
{if(j%p==0)
{a[j-2]=1;}
}
}

}
int flag=0;
for(int i=0;i<(n-1);i++)
{

if(a[i]!=1)
{cout<<a[i];
flag++;
if(flag%5!=0)
{cout<<" ";
}
if(flag%5==0 && flag!=0)
{
cout<<endl;
}
}
}
}
