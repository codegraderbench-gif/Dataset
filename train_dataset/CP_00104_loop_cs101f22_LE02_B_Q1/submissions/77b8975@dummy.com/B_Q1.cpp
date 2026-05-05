#include<simplecpp>

main_program{
  double s,eps,x0=1,x1=1,x2=2;
  cin>>s>>eps;
  while(fabs(x1-x2)>=eps){
   x1=(x0+(s/x0))/2;
   x2=x0;
   x0=x1;
   }
  cout<<fixed;
  cout.precision(5);
  cout<<x0;
  }
