#include<iostream>
#include<cmath>
using namespace std;

void sqrt (float S, float eps)
{
float x=1;
while (fabs(((S/x)-x)/2)>eps)
 {
 x=(x+(S/x))/2;
 }
cout<<fixed;
cout.precision(5);
cout<<x<<endl;
}

int main()
{
float S,eps;
cin>>S>>eps;
sqrt(S,eps);
}
