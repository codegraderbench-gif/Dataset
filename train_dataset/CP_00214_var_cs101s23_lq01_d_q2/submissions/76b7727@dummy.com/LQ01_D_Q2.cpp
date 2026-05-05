#include <simplecpp>
main_program{
	float a,b;
	cin >> a >> b;
	float d = (a*a*a*a*a - 3*a*a*a*a*b + 4*a*a*b*b*b - 5*a*b*b*b*b + b*b*b*b*b)/(a-b);
		if((-10<=a && a<=10)&&(-10<=b && b<=10)&& (a!=b)){
				cout << d;
}
}

