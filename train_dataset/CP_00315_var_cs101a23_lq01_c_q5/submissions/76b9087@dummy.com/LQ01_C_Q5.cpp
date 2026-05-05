#include <simplecpp>
main_program{
	float y;
	cin >> y;
	double n = 10000000;
	long int i = 0;
	double w = y/n;
	double value = 0;
	while (i < n)
	{
		double term = w/(sqrt(1 - pow(i*w, 2)));
		value += term;
		i++;
	}
	cout.precision(3);
	cout << value << endl;

}
