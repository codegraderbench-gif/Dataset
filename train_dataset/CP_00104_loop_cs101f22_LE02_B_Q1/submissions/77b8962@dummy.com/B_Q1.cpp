#include <iostream>
#include <cmath>

using namespace std;

double sqrt(int S,long double eps,long double xo)
           {
           
           long  double x1=(xo+S/xo)/2;
           while(fabs(xo-x1)>=eps){
           xo=x1;
           x1=(xo+S/xo)/2;
           }
           xo=x1;
           return xo;
           }






int main(){
int S;
long double eps,xo=1.00000;
cin >> S  >> eps;
cout << sqrt(S,eps,xo);
}




