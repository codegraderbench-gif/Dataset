#include <simplecpp>


float f_mod(float x, float y){
	int i = 0;
	while (true){
		float r = x - i*y;
		if (r < y){break;}
		else {i++;}
	}
	return x-i*y;}

main_program{
	float a, b; cin >> a >> b;
	cout << fixed;
	cout.precision(3);
	cout << f_mod(a, b);
}
