#include<iostream>
#include<stdlib.h>
using namespace std;
double square_root(double S,double epsilon){
     double x0=10;
	double x1=(x0+S/x0)/2;
     do{
		 double temp=x0;
		 x0=x1;
		 x1=(x0+S/x0)/2;
	 } while(abs(x1-x0)>epsilon);
     return x0;
}
int main(){ 
    double S,epsilon;
    cin >> S >> epsilon;
	cout<<fixed;
	cout.precision(5);
    cout << square_root(S,epsilon);
    return 0;
}






