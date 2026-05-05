#include<simplecpp>

int whole_converter(int n)
{
	int digit,pwr = 1, sum = 0;
	for (int d=1; d<=n; d*=10)
	{
		digit = n%(d*10)/d;
		sum += digit*pwr;
		pwr*=2;
	}
	return sum;
}

int no_of_dig(int n)
{
	int i = 1;
	for (int d=1; d<=n; d*=10)
	{
		i += 1;
	}
	return i-1;
}

double decimal_converter(int n)
{
	int digit;
	double sum = 0.0;
	double pwr = 0.5;
	for (int d=pow(10, no_of_dig(n)-1) ; d >=1;d*=0.1)
	{
		digit = n%(d*10)/d;
		sum += digit*pwr;
		pwr *= 0.5;
	}
	return sum;
}		

int main()
{
	int whole;
	float decimal;
	double result;
	cin >> whole >> decimal; 
	result = whole_converter(whole) + decimal_converter(decimal);
	cout << fixed;
	cout.precision(2);
	cout << result;
}


