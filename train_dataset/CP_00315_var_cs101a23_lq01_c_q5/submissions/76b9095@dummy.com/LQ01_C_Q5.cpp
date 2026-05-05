#include <simplecpp>

main_program {
	double eps = 1e-12;
	double x; cin >> x;
	double term = x;
	double sum = x;
	double counter =-1;
	while(term > eps) {
		counter += 1;
		term *= (x)*(x)*(counter + 0.5)*(2*counter + 1) / ((counter + 1)*(2*counter + 3));
		sum += term;
	
	}
	cout << fixed;
	cout.precision(3);
	cout << sum;
}
