#include<simplecpp>
main_program{
int n,x=0;
cin>>n;
int a[n];
for(int i=0;i<n;i++){
int g;
cin>>g;
a[i]=g;}
int maxindex=0;
for(int j=0;j<n;j++){
 if(a[maxindex]<a[j]) maxindex=j;}
cout<<a[maxindex]<<" ";
for(int h=0;h<n;h++){
if(a[maxindex]==a[h])x++;}
cout<<x;}
