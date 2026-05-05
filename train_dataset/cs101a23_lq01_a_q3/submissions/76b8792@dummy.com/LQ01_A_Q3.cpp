#include<simplecpp>
double f( double a)
 {
  return (a*a*a) -(6*a*a) +(11*a) -6;
  }
main_program
{
 double x1 , x2 , xm;
 cin>>x1>>x2;
  
   while( abs(x2-x1)>1e-5)
   {
   if( f(x1)>f(x2))
   {
    double temp;
    temp =x1;
    x1=x2;
    x2=temp;
    }
   xm=(x1+x2)/2;
   if(f(xm)>0)
{
 x2 =xm;
 }
 else
 {
 x1=xm;
 }
 }
 cout<<fixed;
 cout.precision(3);
 cout<<xm;

 }

