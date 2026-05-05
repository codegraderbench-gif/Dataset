#include<simplecpp>
main_program {
	float a,b;
	cin >> a >> b;
	float e1,e2,e3,e4,e5,n,d,ans;
	e1 = a*a*a*a*a;
	e2 = 3*a*a*a*a*b;
	e3 = 4*a*a*b*b*b;
	e4 = 5*a*b*b*b*b;
	e5 = b*b*b*b*b;
	n = e1-e2+e3-e4+e5;
	d = a - b;
	ans = n/d;
	cout << ans;
}

