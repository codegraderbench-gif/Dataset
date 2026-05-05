#include<iostream>
#include<cmath>
using namespace std;

float prec_eps(double A, double ep){
double x0=1;
double x1=(1+(A/1))/2;

while ((abs(x1-x0))>=ep){
	x0=x1;
	x1=(x0+(A/x0))/2;
}
return x1;
}

int main(){
	double S;
	double epsilon;
	cin>>S>>epsilon;
	cout<<fixed;
	cout.precision(5);
    cout<<prec_eps(S, epsilon);

}