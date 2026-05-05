#include <iostream>
#include<cmath>
using namespace std;
int main()
{
int i,n;
float a,r,sum,err;
sum=0;
cin>>n;
for(i=0;i<n;i++)
{
r=pow(-0.5,i);
sum=sum+r;
}
a=2/3;
err=(sum-a)/a;
cout<<fixed;
cout.precision(6);
cout<<sum<<" ";
cout<<err;
}
