#include <iostream>
#include <cmath>
using namespace std;
int main()
{
int n;
cin >> n;
int i=2;

while (i<=n)
{
int t=2;
int p=2;
int c=1;
int u=2;
int k=0;
while (t<i)
{
if (i%t==0) {c=0;break;}
else {t++;p=i;}
}
if (c==1)
{
while (n%p==0) {u=p;n=n/p;k=1;}
if (k==1) {cout<<u<<"\n";}
}
i++;
}
}
