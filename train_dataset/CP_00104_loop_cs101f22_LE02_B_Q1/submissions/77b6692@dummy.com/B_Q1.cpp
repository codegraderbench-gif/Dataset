#include <iostream>
#include <cmath>
using namespace std;
long double sq(int s)
{
long double x=2;
long double x1=0;
while(fabs(x1-x)>0.001)
{
x1=x;
x=(x+s/x)/2;

}
 cout << fixed;
cout.precision(5);
return x1;
}
int main()
{
int s;
cin>>s;
cout<<sq(s);
}

