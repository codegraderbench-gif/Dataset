#include<simplecpp>
double f(double x){
	return pow(x,3) - 6*pow(x,2) + 11x -6;
} 
main_program{
	double x1, x2, term, fterm;
	cin >> x1 >> x2;
	term = x1;
	repeat(10){
		if ( f(x1) > 0 ){
			fterm = (f(term)+f(x2))/2;
			if(fterm > 0){
				term = (term + x2)/2;
			}
		
			if(fterm < 0){
				term = (term + x1)/2;

			}
			
	}
  }

}
