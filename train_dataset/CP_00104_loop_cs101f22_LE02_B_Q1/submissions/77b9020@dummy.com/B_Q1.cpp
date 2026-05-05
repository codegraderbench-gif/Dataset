#include <iostream>
using namespace std;
float ans(float a, float b, float c){
	float d = (c + a/c)/2;
	while((abs(d-c)>b)){
		c=d;
		d = (c + a/c)/2;
	}
	return d;
	}

int main(){
float S, e;
cin>>S>>e;
float d = S/2;
float sqrt = ans(S,e,d);
cout.fixed;
cout.precision(6);
cout << sqrt;

}