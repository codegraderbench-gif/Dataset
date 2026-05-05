#include <simplecpp>
main_program { 
	double y ;
	cin >> y ;
	
	cout << fixed ; 
       cout.precision(3) ; 	
	 long double  x ;
      long double  epsilon = 0.000001 ; 	 
	      for ( x= 0 ; abs(sin(x)- y)>epsilon ;x =  x + 0.000001 ) { 
	      } 
	      cout << x ; 
	}
        




