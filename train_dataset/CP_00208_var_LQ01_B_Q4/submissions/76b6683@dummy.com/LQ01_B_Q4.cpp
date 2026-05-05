#include<simplecpp>

main_program{
	long double n , r ;
	cin >> n >> r ;
	
	long double ans = n ;

	int i = 1 ;
	while(i <= r-1){
		ans = ans*(n-i)*1.0/(r-i+1) ;
		i++ ;
	}

	cout << ans ;
}
