#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for (int i=0;i<n;i++)
{
cin>>a[i];
}
int count[n];
for (int i=0;i<n;i++) count[i]=1;
for (int i=0;i<n;i++)
{
 for (int j=0;j<i;j++)
{
 if(a[i]==a[j]) count[i]++;
 else continue;
}
}
int maxindex =0;
for (int i=0;i<n;i++)
{
if (count[maxindex]<count[i]) maxindex=i;
}
cout<<a[maxindex]<<' '<<count[maxindex];
}

