#include<iostream>
#include<cmath>
using namespace std;
double sqrt(int s,double e){
	double x0=1;
	double x1=x0+4;
	while(fabs(x1-x0)>=e){
		x0 = x1;
		x1= (x0+ s/x0)/2;
		 }
return x1;}





int main(){
int s;
cin>>s;

double  epsilon;
cin>>epsilon;
double p;
p= sqrt(s,epsilon);
cout<<fixed;
cout.precision(5); 
cout<<p;

}
