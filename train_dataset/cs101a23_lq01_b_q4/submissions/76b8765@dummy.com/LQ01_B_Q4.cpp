#include <simplecpp>
main_program
{
	float epsilon = 0.001,sq =1,num = 0;
	cin >> num;
	while(abs(sq*sq - num) > epsilon)
	{
		sq = (sq + num / sq)/2;
	}
	cout << fixed;
	cout.precision(3);
	cout << sq;
}
