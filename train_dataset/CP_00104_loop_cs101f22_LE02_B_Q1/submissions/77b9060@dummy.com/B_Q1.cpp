#include<iostream>
#include<cmath>
using namespace std;
double mysqrt(double s, double eps){double xnow;
double xprev=2;double del=10;
while (del>eps){
xnow=(xprev+s/xprev)/2;
del=fabs(xnow-xprev);
xprev=xnow;
}
return xnow;
}
int main(){
double s,eps;
cin>>s>>eps;
cout<<fixed;
cout.precision(5);
cout<<mysqrt(s,eps);
}
