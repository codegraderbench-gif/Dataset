#include<simplecpp>

main_program

{
	float n;

	cin >> n;
	
	float x = 2;
	while( abs(x*x-n)>0.001)
		
	{
		x =( x + (n/x))/2;
	}
	cout <<fixed;
	cout.precision(3);

	cout << x;
}
