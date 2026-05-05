//22B1068
//square root finder
#include <cmath>
#include <iostream>
using namespace std;

double square_root(double S, double eps){
	double x1 = S / 2;
	do{
		x1 = (x1 + S / x1) / 2;
	}while(fabs((x1 - S / x1) / 2) > eps);

	return x1;

}


int main(){
	double S, eps;
	cin >> S >> eps;

	cout << fixed;
	cout.precision(5);
	cout << square_root(S, eps);


}
