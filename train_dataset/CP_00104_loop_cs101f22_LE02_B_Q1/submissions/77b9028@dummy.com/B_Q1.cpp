#include <iostream>
#include <cmath>
using namespace std;

double sequence(double x, double S, double epsilon){
	if(fabs((x+S/x)/2-x)<epsilon){
		return x;
	}
	return sequence((x+S/x)/2, S, epsilon);
}
int main(){
	double n, epsilon;
	cin >> n >> epsilon;
	cout << fixed;
	cout.precision(5);
	cout << sequence(1,n, epsilon) << endl;
}