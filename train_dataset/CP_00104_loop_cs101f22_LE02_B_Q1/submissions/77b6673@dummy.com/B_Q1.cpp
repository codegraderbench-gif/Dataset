#include<iostream>
using namespace std;
float findroot( float &p, float &eps)
{
  float temp, k=5.0, l=10.0;
  while( k-l>eps || l-k>eps)
  {
   temp=k;
   k=(l+(p/l))/2;
   l=temp;
  }
  return k;
}
int main()
{
 float S,epsi;
 cin>>S>>epsi;
 float b;
 b=findroot(S,epsi);
 cout<<b;
}
