#include <iostream>
#include <cmath>
using namespace std;

double sqrt( double S, double eps)
  {
   double a; cin >> a;
   while ( fabs(a-sqrt(S)) > eps )
       {  a = (a + S/a)/2; }
   return a;
  }

int main()
{  double S; double eps= 0.0000001;
   cin >> S;
   cout << sqrt(S,eps);
}

