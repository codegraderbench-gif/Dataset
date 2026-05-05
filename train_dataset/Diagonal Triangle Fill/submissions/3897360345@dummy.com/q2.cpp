#include <simplecpp>

main_program
{
	int n;
	cin >> n;
	int i, j;
	int num1 = 1;
	int d1 = 2;
	
	for(i = 0; i < n; i++)
	{
		int num2 = num1;
		int d2 = d1 - 1;
		for(j = 0; j < n - i; j++)
		{
			cout << num2 << " ";
			num2 += d2;
			d2++;
		}
		
		cout << endl;
		
		num1 += d1;
		d1++;
	}
}