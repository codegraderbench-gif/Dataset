#include<simplecpp>
using namespace std ;

main_program
{
	int n , r ;
	cin >> n >> r ;
	
	int n_r = n - r ;
	
	if ( n_r > r )
	{
		long double numerator = 1 ;
		for ( int i = n_r+1 ; i <= n ; i++ )
		{
			numerator *= i ;
		}
		long double denominator = 1 ;
		for ( int i = 1 ; i <= r ; i++ )
		{
			denominator *= i ;
		}
		
		cout << numerator/denominator ;
	}
	else if ( n_r <= r )
	{
		long double numerator = 1 ;
		for ( int i = r+1 ; i <= n ; i++ )
		{
			numerator *= i ;
		}
		long double denominator = 1 ;
		for ( int i = 1 ; i <= n_r ; i++ )
		{
			denominator *= i ;
		}
		
		cout << numerator/denominator ;
	}
}