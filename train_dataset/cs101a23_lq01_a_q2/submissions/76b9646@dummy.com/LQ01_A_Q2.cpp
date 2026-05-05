#include<simplecpp>
main_program
{
	int whole, decimal, i=0, integer = 0;
	float point = 0.00;
	cin >> whole >>  decimal;
	while(whole>0)
	{
		integer += (whole%10)*(pow(2,i));
		whole = whole/10;
		i++;
	}
	int r=0;
	while( decimal >= pow(10,r))
	{
		r++;
	}
	if(decimal == pow(10,r))
	{
		r++;
	}
	while(decimal >0)
	{
		point += (decimal%10)*(pow(2,-r));
		decimal = decimal/10;
		r--;
	}
	cout << fixed;
	cout.precision(2);
	cout << integer + point << endl;
}
	
