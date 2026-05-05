#include<iostream>
#include<cmath>

using namespace std;


float root(float s, float x0,double epsilon){
	if(s==1) return 1;

	float x1 = (x0 + s/x0)/2;
	if(fabs(x0-x1) < epsilon) return x1;
	else return root(s, x1, epsilon);


}

int main(){
	int s;
	cin>>s;

	double epsilon;
	cin>>epsilon;

	float x0 = s/2;

	cout<<fixed;
	cout.precision(5);
	cout<<root(s, x0, epsilon);

}