#include<simplecpp>
int convert_integral(int a)
{
	int twopoweri=1;
	int decimal=0;
	while(a!=0)
	{
		decimal=decimal+(a%10)*twopoweri;
		a=a/10;
		twopoweri=twopoweri*2;
	}
	return decimal;
}

float convert_fractional(int b)
{
	float twopoweri=0.5, decimal=0;
	int b_reverse=0;
	while(b!=0)
	{
		b_reverse=b_reverse*10+b%10;
		b=b/10;
	}
	while(b_reverse!=0)
	{
		decimal=decimal+twopoweri*(b_reverse%10);
		twopoweri=twopoweri/2;
		b_reverse=b_reverse/10;
	}
	return decimal;
}

main_program
{
	int integral, fractional;
	cin>>integral>>fractional;
	int decimal_integral=convert_integral(integral);
	float decimal_fractional=convert_fractional(fractional);
	float decimal= decimal_integral+decimal_fractional;
	cout.precision(2);
	cout<<fixed<<decimal;
}	
