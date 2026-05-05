#include<iostream>
#include<cmath>
using namespace std;


double sqrt(double s,double eps,double x0){
double x1;
x1=((x0+(s/x0))/2);
while(abs(x1-x0)>eps)
	{
x0=x1;
x1=((x1+(s/x1))/2);
	}
return x1;
}

int main(){
double s,eps,x0=3;
cin>>s>>eps;
cout << fixed;
cout.precision(5);
cout<<sqrt(s);
return 0;
}
