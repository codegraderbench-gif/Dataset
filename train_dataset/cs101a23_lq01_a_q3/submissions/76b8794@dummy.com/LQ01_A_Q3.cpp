#include<simplecpp>
bool pos_sig(float x)
{
	if ((x*x*x - 6*x*x +11*x - 6) < 0) return false;
	else return true;
}

int main()
{
	float x1, x2;
	cin >> x1 >> x2;
	float x = (x1+x2)/2;
	while (abs(x*x*x - 6*x*x + 11*x - 6) >= 0.001)
	{
		if ((!(pos_sig(x)) && (!pos_sig(x1))) || (pos_sig(x) && pos_sig(x1))) x1 = x;
		else x2 = x;
		x = (x1+x2)/2;
	}
	cout <<  fixed;
	cout.precision(3);
	cout << x;
}


	

