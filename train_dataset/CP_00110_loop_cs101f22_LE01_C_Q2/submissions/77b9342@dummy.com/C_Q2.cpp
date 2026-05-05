#include<simplecpp>
main_program{
int n;int k=3;
cin>>n;
if (n%2==0){
cout<<"2"<<endl;}
while(n%2==0)
{n=n/2;}
while(k<=n)
{if (n%k==0){
cout<<k<<endl;}
while(n%k==0)
{n=n/k;}
k=k+2;
}}


