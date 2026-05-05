#include<simplecpp>
main_program{
int a, n,r,i=1,f=1,e=1;
cin>>n>>r;
a=n-r;

for(i=1;i<=n;i=i+1){
f=f*i;}
for(i=i;i<=r;i=i+1){
e=e*i;}
for(i=1;i<=a;i=i+1){
a=a*i;}
cout<<f/(a*e);}
