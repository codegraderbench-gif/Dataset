#include <simplecpp>

main_program{
	float input_number;
	cin >> input_number;
	double est = input_number;
	while(abs((est*est)-input_number )>0.000005){
		est =( est +(input_number/est))/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << est;
}

