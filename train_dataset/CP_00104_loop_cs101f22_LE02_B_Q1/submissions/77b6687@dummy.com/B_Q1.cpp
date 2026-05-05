#include<iostream>
#include<cmath>
using namespace std;

float babylonian(double  x,double  eps,double s)
{  double n=0;
   while(abs(n-x) > eps)
   {     n=x;
	x=(x+s/x)/2;     
    
   }
    return x;
}
int main(){
double s,eps,x=4;
cin>>s;
cin>>eps;
cout<<babylonian(x,eps,s);

}


