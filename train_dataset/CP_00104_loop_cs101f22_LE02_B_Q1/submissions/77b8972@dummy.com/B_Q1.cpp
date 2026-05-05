#include<iostream>
using namespace std;

float bab_root(float s, float eps){

	float x0 = 1, x1;
	
	while("Chinmay is awesome"){  //I know I could simply use
	                              //while(condition in if), but this is more fun
		x1 = ((x0 + (s/x0))/2);
		
		float dif = (x0-x1);
		if(dif<eps and ((-1)*dif)<eps) return x1;
		
		x0 = x1;
	}
}

int main(){

	float s, eps;
	cin>>s>>eps;

	cout<<fixed;
	cout.precision(5);
	
	cout<<bab_root(s,eps);
}
