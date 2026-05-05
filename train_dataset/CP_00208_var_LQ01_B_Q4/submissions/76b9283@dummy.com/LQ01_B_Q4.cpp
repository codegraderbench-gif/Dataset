#include<simplecpp>
int main(){
 int n,r;
cin>>n>>r;
  int a=1;
 long double pro=1;
  while(a<=n){
   pro=pro*a;
   a++;}
  
    
int b=1;
  long double pro2=1;
 while(b<=r){
   pro2=pro2*b;
  b++;}
   
   
  int c=1;
 int d=n-r;
  long double pro3=1;
   while(c<=d){
   pro3=pro3*c;
  c++;}
  
 long double y;
  y=pro/(pro2*pro3);
    cout<<y;}
     
     
