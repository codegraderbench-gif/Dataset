#include<simplecpp>
main_program{
	float a, b;
	cin >> a >> b;
	float c=(a*a*a*a*a - 3*a*a*a*a*b + 4*a*a*b*b*b - 5*a*b*b*b*b + b*b*b*b*b)*(1.0)/(a-b);
	if ((a>= -10) && (a<=10) && (b>= -10) && (b<=10)){
		cout << c ;
	}
}


