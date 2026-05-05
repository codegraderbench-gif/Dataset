#include <simplecpp>
main_program{
	float a,b,c,d,x,y;
	cin >> a >> b >> c >> d;
	x = a + b*i;
	y = c + d*i;
	if cin >> 'A'{ 
	cout << (a+c) << " " << (b+d) << 'i' << endl}
	else cin >> 'S' {
		cout << (c-a) << (d-b) << 'i' << endl}
	else cin >> 'M'{
		cout << (a*c - b*d) << (a*d + b*c) << 'i' << endl}
	else cin >> 'D'{
		cout <<  ((a*c + b*d)/(c*c-d*d)) << ((b*c-a*d)/(c*c-d*d)) << 'i' << endl}
}

