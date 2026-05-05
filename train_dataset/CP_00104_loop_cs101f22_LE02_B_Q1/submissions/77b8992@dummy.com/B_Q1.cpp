#include<iostream>
#include<cmath>
using namespace std;
float f(float s,float epsilon){
                  float x0=2;
		 float x=x0; float X=(x+float(s)/x)/2.0;
		while(fabs(X-x)>=epsilon){ x=X; X=(x+s/x)/2.0;}
			return X;     }	

		
int main(){   float S;   cin>>S;  float epsilon; cin>>epsilon; 
	      cout<<fixed;
	      cout.precision(5);
	      cout<<f(S,epsilon);    }
