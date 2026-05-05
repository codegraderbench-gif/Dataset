#include<simplecpp>
		
	main_program{

		float x1 = 1;
		float x2 = 0;
		float a ;
		cin>>a ;

		while (abs(pow(a,0.5)-x1)>0.001){

			x2 = x1 - (x1*x1-a)/2*x1;
			x1 = x2 ;

		}

		cout<<fixed;
		cout.precision(3);
		cout<<x1;
	}
