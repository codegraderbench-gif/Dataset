#include <iostream>
using namespace std;

float absVal (float x){
	if (x>=0){
		return x;
	}
	return -1*x;
}

float root (float s, float epsilon){
	float x0 = 1, x1 = (1+s)/2;

	for (; absVal(x0 - x1) >= epsilon;){
		x0 = x1;
		x1 = (x0+(s/x0))/2;
	}
	return x1;
}

int main(){
	float s = 0, epsilon = 0;

	cin >> s >> epsilon;

	cout << fixed;
	cout.precision(5);

	cout << root(s, epsilon);

	return 0;
}
