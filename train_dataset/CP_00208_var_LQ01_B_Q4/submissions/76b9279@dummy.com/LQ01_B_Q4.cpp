#include <simplecpp>

main_program{
	
	int n, r;
	cin >> n >> r;

	long double product =1.0;

	for(long double i = 0; i < r; i++){
		product *= (n-i)/(r-i);
	}

	cout << product;

}
