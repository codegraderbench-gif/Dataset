#include<simplecpp>

main_program{
	float a,b;
	cin >> a >>b;
	float x,y,z,w,p;
	x = a*a*a*a*a;
	y = 3*a*a*a*a*b;
	z = 4*a*a*b*b*b;
	w = 5*a*b*b*b*b;
	p = b*b*b*b*b;

	cout << (x-y + z - w + p)/(a-b);
}
	

