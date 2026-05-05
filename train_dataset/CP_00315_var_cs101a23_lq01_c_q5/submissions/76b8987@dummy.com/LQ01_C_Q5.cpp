#include<simplecpp>
main_program{
	double y;
	cin>> y;
	double term=1,sum=0,i=2;
	term = term*y;
	sum = sum+term;
	repeat(20){
		term = (term*(-1)*pow(y,2))/i*(i+2);
		sum = sum + term;
                }
         cout<< fixed;
         cout.precision(3);
         cout<< sum << endl;
	 }	 
	
