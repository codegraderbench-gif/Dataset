#include <simplecpp>
float my_fmod(float x, float y) 
{ 
	while(x>=y) {
		x = x - y;
	}
	return x;
}
main_program {
	float a , b;
	cout << fixed;
	cout.precision(3);
	cin >> a >> b;
	cout << my_fmod(a,b);
}
