#include <iostream>
#include <cmath>
using std::cout;
using std::cin;

int main(){
	float a,b,result;
	cin >> a >> b;
	float x = pow(a,5);
	float y = pow(a,4);
	float z=pow(a,2);
	float c = pow(b,3);
	float d = pow(b,4);
	float e = pow(b,5);
	result = (x-(3*y*b) + (4*z*c) - (5*a*d) + e)/(a-b);
	cout << result;	
}
