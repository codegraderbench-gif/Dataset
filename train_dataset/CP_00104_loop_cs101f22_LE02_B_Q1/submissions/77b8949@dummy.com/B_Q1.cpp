#include<iostream>
#include<cmath>
using namespace std;
double squareroot(double S)
{
 double x0=1;double x1=(S+10);
 double eps;cin >> eps;
 while(fabs(x1-x0)>=eps)
  {
   double temp;
   temp=x0;
   x0=x1;
   x1=(temp+(S/temp))/2;
  }
 return x1;
}
int main()
{
 double S; cin >> S;
 cout << squareroot(S);

}
