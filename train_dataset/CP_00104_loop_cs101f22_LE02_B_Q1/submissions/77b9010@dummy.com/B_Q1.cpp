#include<iostream>
#include<cmath>
using namespace std;
float f(float x,float eps){
	float x0, x1;
	x0 =  x/2;
	x1= (x0 + x/x0)/2;
	while(fabs(x1 - x0) > eps)
	{
		x0 = x1;
		x1 = (x1 + x/x1)/2;
	}
	return x1;
}
int main(){ 
	float s;
	cin >> s;
	float eps = 0.000001;
	float x;
	x = f(s,eps);
	cout << fixed;
	cout.precision(5);
	if(s == 0)
		cout << 0;
	else
		cout << x;
}
