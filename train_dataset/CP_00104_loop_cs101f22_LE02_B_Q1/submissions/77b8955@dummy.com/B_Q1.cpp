#include <iostream>
#include <cmath>
using namespace std;

float square_root(int S, float eps, float x)
{

	float x1=(x + (S/x))/2;
	if((fabs(x1-x))>eps) return square_root(S,eps,x1);
	else return x1;

}

int main()
{
	int S;
	float eps;
	float x0=10.0; //a random positive number guess
	cin >> S >> eps;
	if((S>0) && (eps<=0.01))
	{
		cout << fixed;
		cout.precision(5);
		cout << square_root(S,eps,x0);
	}
}
