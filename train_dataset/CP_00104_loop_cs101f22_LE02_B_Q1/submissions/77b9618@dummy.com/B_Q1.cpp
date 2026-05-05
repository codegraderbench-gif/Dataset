#include<simplecpp>
#include<cmath>
double f(double x)
{int S;
cin >> S;

return x+S/x/2;}

main_program{
double xL;
cin >> xL;


double epsilon=0.00001;

bool flagR;

  while(flagR-xL>epsilon)
  {
  flagR=f(xL)>0;
	  
	  
  }
cout << xL;


}




