#include <simplecpp>
main_program
{
	int n;
	cin >> n;
	if (n<0)
	{
		int n2 = 0-n;
		if((n2%2)==0)
		{
			cout << n/2;
		}
		else 
		{
			cout << n*n;
		}
	}
	else if (n>0)
	{
		if ((n%2)==0)
		{
			float n3 = n;
			cout << n3/3;
		}
		else 
		{
			cout << n*n*n;
		}
	}
	else 
	{
		cout << "00";
	}
}
