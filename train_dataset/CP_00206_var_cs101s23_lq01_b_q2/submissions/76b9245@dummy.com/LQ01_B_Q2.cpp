#include<simplecpp>
main_program{

int a, b, c, d;
 
 cin>>a>>b>>c>>d; 
 
 
 float sum = ((a*d+b*c)*1.0)/(b*d);
 
 if((1<=a)&&(1<=b)&&(1<=c)&&(1<=d)&&(1000>=a)&&(1000>=b)&&(1000>=c)&&(1000>=d))
 cout<<sum; 
 } 
