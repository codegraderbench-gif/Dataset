#include<simplecpp>

main_program {
	float n; cin >> n;
	float m = n;

	double epsilon = 1e-5;

	while (abs(n * n - m) > epsilon) {
		n = (n + m/n)/2.0;
	}	

	cout << fixed;
	cout.precision(3);
	cout << n << endl;
}
