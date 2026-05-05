#include<iostream>
#include<cmath>
using namespace std;
float root(float s,float epsilon)
{float x=sqrt(s)+epsilon;
while(s-x*x>epsilon)x-s/2/x;return x;}
int main()
{float s;cin>>s;
float epsilon;cin>>epsilon;
if(s>0&&epsilon<=0.001)
cout<<fixed;
cout.precision(5);
cout<<root(s,epsilon);}
