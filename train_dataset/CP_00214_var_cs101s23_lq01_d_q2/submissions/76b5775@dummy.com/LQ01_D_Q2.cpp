#include<simplecpp>
main_program{
	float a,b;
	cin>> a >> b;
	float result1,result2,result;
	result1 =1.0*pow(a,5) -3.0*pow(a,4)*b  +4.0*pow(a,2)*pow(b,3) -5.0*a*pow(b,4)+ 1.0*pow(b,5);
	result2 = (a-b)*1.0;
	result = result1/result2;
	cout<< result<< endl;
}
