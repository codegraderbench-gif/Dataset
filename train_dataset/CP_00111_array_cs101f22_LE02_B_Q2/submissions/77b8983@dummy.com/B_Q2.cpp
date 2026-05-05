#include<iostream>
#include<cmath>
using namespace std;

int main()
{
int n;
cin>>n;
int a[n];

for (int i=0;i<n;i++)
{cin>>a[i];}

int maxnum=0,maxcnt=0;
for (int i=0;i<n;i++)
{
int num=1;
for (int j=0;j<n;j++)
{if (a[i]==a[j] && i!=j) num+=1;}

if (num>1|| n==1)
{
if (num>maxcnt){ maxcnt=num; maxnum=a[i];}
}
}
cout<<maxnum<<" "<<maxcnt;

}
