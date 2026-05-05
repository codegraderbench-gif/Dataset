#include<simplecpp>
float value(float n, float y) {
	float result = 0;
	for(int i = (1/n); i < y; i+=(1/n)) {
		result += ( 1/(sqrt(1 - ((i-(1/n))*(i-(1/n)))))*(1/n));
	}
	return result;
}
main_program {
	float y;
	cin >> y;
	float n = 5000;
	float res = 0;
	while(y - sin(res) > 0.001) {
		n+=5000;
		res = value(n, y);
	}
       cout << fixed;
	cout.precision(3);
 	cout << res;	
}
