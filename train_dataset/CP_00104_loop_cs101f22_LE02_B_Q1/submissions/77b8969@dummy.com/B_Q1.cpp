#include<iostream>
#include<cmath>
#include<math.h>
using namespace std;
int main(){
	double S,epsilon;
	cin>>S;cin>>epsilon;
	double x[100000];
	x[0]=sqrt(S)+epsilon*100;
	x[1]=(x[0]+S/x[0])/2;
	int i=0;
	while((x[i+1]-x[i])>epsilon){
		x[i+2]=(x[i+1]+S/x[i+1])/2;i++;}
		cout<<fixed;
		cout.precision(5);
		cout<<x[i+1];
	}
