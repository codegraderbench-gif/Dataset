#include<iostream>
using namespace std;
int d(int N)
{
int n=0;
for(int i=1; i<=N; i++)
{
if(N%i==0)n++;
}
return n;
}
int main()
{
int N, n;
cin>>N;
for(int i=1; i<=N; i++)
{
if(d(i)==2)cout<<i<<" ";
}
}
