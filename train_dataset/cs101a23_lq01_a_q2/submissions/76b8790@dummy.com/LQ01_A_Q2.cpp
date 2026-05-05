#include<simplecpp>
main_program
{
	int a, b ;
	cin >> a >> b ;
	int x = 10, p = 0, i = 1 ;

	while (a >= 1){
		p = p + (i*(a%x)) ;
		i = i*2 ;
		a = a/10 ;
	}

	double q = 0.000, j = 0.500 ;
	int y = 100 ;
	while (b >= 0){
		int c = b/y ;
		q = q + (j*c) ;
		j = j/2 ;
		b = b - 100*c ;
		y = y/10 ;
	}

	cout << fixed ;
	cout.precision(2) ;
	cout << p+q ;
}
