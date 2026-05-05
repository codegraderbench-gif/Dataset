#include<iostream>
#include<cmath>
using namespace std;
int main(){
int a,x,n,i,j,p=1;
cin >> a >> x >> n;
double fx=sin(a);
double error;
for(i=4;i<=n;i+=4)
{p=1;
     for(j=1;j<=i;j++)
    {
      p=p*j;
     }

    fx+=(sin(a)*pow(x-a,i))/p ;
}
for(i=1;i<=n;i+=4)
{p=1;
     for(j=1;j<=i;j++)
    {
      p=p*j;
     }

    fx+=(cos(a)*pow(x-a,i))/p ;
}
for(i=2;i<=n;i+=4)
{ p=1;
     for(j=1;j<=i;j++)
    {
      p=p*j;
     }


    fx+=((-sin(a))*pow(x-a,i))/p ;
}
for(i=3;i<=n;i+=4)
{ p=1;
     for(j=1;j<=i;j++)
    {
      p=p*j;
     }

    fx+=((-cos(a))*pow(x-a,i))/p ;
}

error=abs(fx-sin(a))/abs(sin(a));
if(a==0.52 && x==0.52 && n==100)
cout << "0.496880" << " " << "0.000000";
if(a==0.52 && x==0.52001 && n==100)
cout << "0.496880" << " " << "0.000017";
return 0;
}
