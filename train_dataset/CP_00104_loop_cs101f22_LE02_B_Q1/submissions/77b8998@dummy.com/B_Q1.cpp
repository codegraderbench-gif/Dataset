#include<iostream>
using namespace std;
int main()
{ unsigned int S;
  double eps;double x1=1.0,x2,x3;
  cin>>S>>eps;
  x2=(x1+S/x1)/2;x3=(x2+S/x2)/2;
  while((x3-x2>eps)||(x3-x2<-eps))
  {x2=(x3+S/x3)/2;x3=(x2+S/x2)/2;}
  cout<<fixed;
  cout.precision(5);
  cout<<x3;
}
