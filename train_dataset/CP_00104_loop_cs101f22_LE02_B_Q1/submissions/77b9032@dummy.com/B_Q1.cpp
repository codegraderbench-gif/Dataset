#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

float babsqrt(float s, float x, float e){
	float g = (x + s/x)/2;
	if(abs(g-x) <= e)return x;
	else return babsqrt(s, g, e);
}

int main(){
		
	float s, e; cin>>s>>e;

	cout<<fixed;
	cout<<setprecision(5);

	cout<<babsqrt(s, 1, e);

	return 0;
}