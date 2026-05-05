#include<simplecpp>
main_program{
int a,b,c,d, numerator,denominator;
double result;
    cin>> a>>b>>c>>d;
    numerator = a*d+b*c;
    denominator= b*d;
    result= numerator*1.0/denominator;
	cout<< result;
}
