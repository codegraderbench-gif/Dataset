#include<iostream>
using namespace std;
int main()
{
int n,i,j,ptr;
cin>>n;
int a[n];
int b[n];

for(i=0;i<n;i++)
{
cin>>a[i];
}

for(i=0;i<n;i++)
{
b[i]=0;
for(j=0;j<n;j++)
{if(a[i]==a[j])
{
b[i]=b[i]+1;
}}}

int max=0;

for(i=0;i<n;i++)
{
if(b[i]>=max)
{max=b[i];
}}

for(i=0;i<n;i++)
{
ptr=0;
if(i!=0){
if(b[i]==max)
{

for(j=0;j<i;j++){
if (a[i]==a[j]){ptr=1;}
}
if(ptr==0){cout<<a[i]<<" "<<b[i]<<endl;}
}}
else{if(b[i]==max){cout<<a[i]<<" "<<b[i]<<endl;}}
}

}
