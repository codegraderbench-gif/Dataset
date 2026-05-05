#include <simplecpp> 
main_program { 
	int n ; 
	cin >> n ; 
	if (-1000 <= n <= 1000) { 
		if (n < 0 && n % 2 == 0){ 
			cout << n/2.0 ; 
		} 
		else if (n < 0 && n % 2 != 0) { 
			cout << n*n ; 
		} 
		else if (n > 0 && n % 2 == 0) {  
			cout << n/3.0 ; 
		} 
		else if (n > 0 && n % 2 != 0) { 
			cout << n*n*n ; 
		} 
		else if (n == 0) { 
			cout <<"00" ; 
		} 
	} 
	
	} 
