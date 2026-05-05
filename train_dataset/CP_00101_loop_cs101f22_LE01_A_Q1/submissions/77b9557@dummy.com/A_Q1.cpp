#include <iostream>
#include <math.h>
#include <cmath>
using namespace std;

int factorial (int q)
{
if (q == 0) return 1;
int prod=1;
for (int i = q; i > 0; i=i-1){
	prod *= i;
}
return prod;
}

int main()
{	int i,n,o;
	double a,m,l,p,x,fx;
	fx = 0;
	cin>>a>>x>>n;

	l = pow(x-a,i);
	o = factorial(i);
	m = l/o;
	
	for(i=0;i<=n;i++){
	if(i=0){p=sin(a);}
	else if(i%4==0) {p=sin(a);}
	else if(i%4==1) {p=cos(a);}
	else if(i%4==2) {p=(-sin(a));}
	else if(i%4==3) {p=(-cos(a));}

	
	fx = fx + m*p;
}
	



	cout << fixed;
	cout.precision(6);
cout << fx;
cout << abs(fx - sin(a))/abs(sin(a));
}
  
