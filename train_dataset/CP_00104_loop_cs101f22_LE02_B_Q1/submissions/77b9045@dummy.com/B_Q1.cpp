#include <simplecpp>

float f(float s) {
  float p,r,t,esp;
  p=s+1;
  r=s;
  esp=0.001;
  while ((p-r)>esp){
     t=(p+s/p)/2;
     p=r;
     r=t;
     }
 return r;}

main_program{
 float s;
 cin>>s; 
 cout<<fixed;
 cout.precision(5);
 cout<<f(s);
 }

