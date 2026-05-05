#include <simplecpp>
#include <cmath>
using namespace std;

#define n,0,1
int main()
{
double x0=0 y0=1,h=0,2,y1,y2,y3,y4,y5,yj
y1=3*x0+y0*y0;
y2=3+2*y0*y1;
y3=2*y1*y1+2*y0*y2;
y4=6*y1*y2+2*y0*y3;
y5=6*y1*y3+2*y0*y4;
y=y0+(y1*h)+(y2*pow(h,2)/2+(y3*pow(h,3)/6+(y4*pow(h,4)/24+(y5*pow(h,5)/32)
cout<<fixed;    //uses fixed floating point representation;
cout.precision(6);   //print six digit after the decimal point;
return(0);

}

