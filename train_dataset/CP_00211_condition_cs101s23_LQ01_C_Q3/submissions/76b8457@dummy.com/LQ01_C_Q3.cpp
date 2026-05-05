#include<simplecpp>
main_program{
int n;
float i,r;
cin>>n;
i=n/3.0;
r=n/2.0;
if(n==0){
 cout<<"00";}
else{
 if(n>0){
  if(n%2==0){
   cout<<i;}
  else{
   cout<<n*n*n;}}
 else{
  if(n%2==0){
   cout<<r;}
  else{
   cout<<n*n;}}}}
