#include <simplecpp>
main_program{
	int n ;
	cin>> n ;
	if ( n < 0 && ((-1)*n % 2 == 0) ) {
	float r =( n*1.0) / 2;
		cout << r << "\n" ;
	}
	else if(n < 0 && ((-1)* n % 2 == 1)){
			cout << n*n << "\n" ;
			}
	else if( n > 0 && (n % 2 == 0 ) ){
	float s = (n*1.0) / 3 ;
		cout << s  << "\n" ;
	}
	else if	(n > 0 && ( n % 2 == 1) ) {
	cout <<n*n*n << "\n" ;
	}
	else if ( n == 0 ) {
		cout << n << n << "\n" ;
	}
}
