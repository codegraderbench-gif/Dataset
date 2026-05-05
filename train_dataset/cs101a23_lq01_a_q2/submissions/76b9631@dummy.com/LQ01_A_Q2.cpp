#include <simplecpp>

int intbin(int num) 
{
	int sum = 0;
	for(int i = 1; num > 0; i*=2)
	{
		if(num%10 == 1)
			sum += i;

		num /= 10; 
	}

	return sum;
}

double fracbin(int num)
{
	int temp = num;
	int nod = 0;       // nod stands for number of digits
	while(num > 0)
	{
		nod++;
		num /= 10;
	}
	num = temp;
	double sum;
	for (double i = pow(2,(-nod)); num > 0 ; i*=2)
	{
		if (num%10 == 1)
			sum += i;

		num /= 10;
	}
	return sum;
}

main_program
{
	int x, y; 
	cin >> x >> y;

	double integer = (double)intbin(x);
	double fraction = fracbin(y);

	double binary = integer + fraction;
	
	cout << binary << endl;
}
