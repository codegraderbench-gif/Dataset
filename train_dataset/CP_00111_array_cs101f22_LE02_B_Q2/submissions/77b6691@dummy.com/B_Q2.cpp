#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n;
cin >> n;
int a[n];
for(int i=0;i<n;i++)
{
cin >> a[i];
}
int count[n];
for (int j=0;j<n;j++)
{
count[j]=0;
}
for (int k=0;k<n;k++)
{
for (int l=0;l<n;l++)
{
if (a[k]==a[l])
{
count[k]=count[k]+1;
}
}
}
int mod=0, t;
for (int m=0;m<n;m++)
{
mod=max(mod,count[m]);
}
if (count[t]==mod)
{
cout << a[t] << " " << mod << '\n';
}
}
