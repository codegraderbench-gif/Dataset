#include<iostream>
#include<cmath>
using namespace std;
void mark(int n,int x,int *a)
{
for (int i=2;i*x<=n;i++){
if (a[x*i-2]!=0) a[x*i-2]=0;
}
}
int main(){
int n,l=0;
cin>>n;
int a[n-1];
for (int i=0;i<n-1;i++){
a[i]=i+2;
}
for (int i=0;i<n-1;i++){
if (a[i]!=0){
cout<<a[i]<<" ";
l++;
if (l%5==0)cout<<endl;
mark(n,a[i],a);
}
}
}
