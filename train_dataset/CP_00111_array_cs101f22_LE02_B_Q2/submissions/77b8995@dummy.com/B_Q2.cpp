#include<simplecpp>
main_program{
cin>>n;
int a[n];
int p=0;
int x[n];
int maxindex=0;
for(int i=0;i<n;i++)
x[i]=0;
for(int i=0;i<n;i++)
cin>>a[i];
for(int f=0;f<n;f++){
for(int j=f+1;j<n;j++)
if(a[j]==a[f])
x[f]=x[f]+1;}

for(i=1;i<n;i++){
if(x[maxindex]<x[i])maxindex=i;

cout>>maxindex;



}
