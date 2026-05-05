#include<simplecpp>

main_program{
	long double n ; 
	long double r ; 

	cin >> n >> r ; 

	long double answer = 0 ;

	long double a =  r + 1 ;
       	long double b = 1 ; 
//	float double c = 1 ; 	
		
	long double numerator ; long double denominator ; 

	for( int i =(  r + 1)  ; i <= n ; i++ ) {
		
		numerator = a ; 
		 
	//	cout << numerator << endl ;	

		a = a *( i + 1) ; 

	
	}

	for(int i = 1 ; i <=( n - r) ; i++ ){
		
		denominator = b ;  
	        
		b = b *( i + 1 ) ; 	
	}
	
	cout << numerator / denominator ; 

}


