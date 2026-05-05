#include<iostream>
#include<cmath>
using namespace std;

int main()
{
double x,a=10,b,e;
cin>>x>>e;

while(true)
{
b=(a+x/a)/2;

if(abs(a-b)<e)break;

a=b;


}
int y=a*100000;
double t=y/100000.0;
cout<<t;

}
