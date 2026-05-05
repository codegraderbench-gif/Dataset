#include<iostream>
using namespace std;
double  squareroot(double S) {
double x0=1,x2=100,x1;
cin>>S;double epsilon;
while (abs(x2-x0)>epsilon){
x1=(x0+S/x0)/2;
x2=x0;x0=x1;
}
return x0;	
}
int main(){
double S,epsilon;cin>>S>>epsilon;		  
cout<<fixed;
cout.precision(5);
	cout<<squareroot(S);
}
	
