#include<iostream>

using namespace std;


float fun(float x0, int s, float eps){

	float x1 = (x0 + (s/x0))/2;
//	cout << x1;
	if (abs(x1 - x0) > eps){
		return fun(x1, s, eps);
	}
	return x1;
}


int main(){

	int n;
	float eps;
	cin >> n >> eps;
	cout << fun(2.0, n, eps);

	return 0;
}
