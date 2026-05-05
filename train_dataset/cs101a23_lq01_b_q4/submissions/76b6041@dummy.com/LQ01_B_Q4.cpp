#include <simplecpp>
main_program
{
	float n,x;
	cin >> x;
	n=x;
	repeat(1000)
	{
		n = (n+(x/n))/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << n;
}
