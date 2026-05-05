#include<simplecpp>
main_program {
	float x, a , b ,c , d;

	cin >> a >> b;
	if (a>=-10&&b<=10&&a!=b){

	c = a-b;
       d =a*a*a*a*a -3*a*a*a*a*b +4*a*a*b*b*b-5*a*b*b*b*b+b*b*b*b*b;	
       x=d/c;
       cout << x;
	}
}
	
