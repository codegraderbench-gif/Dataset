#include <simplecpp>
main_program{
	long int n ;
	int res1 ;
	double res2;
	cin >> n ;
	if ( n<0 && n%2==0){
		res2  =float( n)/2;
		cout << res2;
	}
	else if ( n<0 && n%2!=0){
		res1 = n*n;
		cout << res1;
	}
	else if ( n>0 && n%2==0){
		res2  = float( n)/3;
		cout << res2;
	}
	else if ( n>0 && n%2!=0){
		res1 = n*n*n;
		cout << res1;
	}
	else if ( n==0){
		cout << "00";
	}
}


