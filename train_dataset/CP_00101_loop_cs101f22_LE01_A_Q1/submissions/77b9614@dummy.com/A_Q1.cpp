#include<iostream>
#include<math.h>

using namespace std;

int main()

{
int n=1;
int x,a,f,i;
float e;
char l;
cin>>a>>x>>n;
for(i=1;i<=n;i++)
{
int j=1;
int facval=1;
for(int it=0;it<n;it=it+1)
facval=facval*j;
j=j+1;
}
int facval;
if(n%4==0)l=sin(x);
else if(n%4==1)l=cos(x);
else if (n%4==2)l=-sin(x);
else if(n%4==3)l=-cos(x);
f=((x-a)^(n-1))*l/facval;
cout<<f<<" ";

e=abs(f-sin(a))/abs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<e;
}

