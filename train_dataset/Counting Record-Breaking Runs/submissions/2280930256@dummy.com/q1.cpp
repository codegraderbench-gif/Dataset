#include<simplecpp>
main_program{
int n;
cin>>n;
float a;
cin>>a;
float b;
int i=1;
int k=1;
while(k<n){
cin>>b;
if(a!=b){
if(b==min(a,b)){
i++;}}
a=min(a,b);
k++;}
cout<<i;}
