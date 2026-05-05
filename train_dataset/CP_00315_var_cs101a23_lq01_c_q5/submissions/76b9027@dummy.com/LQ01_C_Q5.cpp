#include <simplecpp>
main_program{
	float x;
	cin >> x;
	float term = x;
	float sinx = x;
	//idea is to write taylor polynomial of sininversex;
	int i = 0;
	repeat(10000){
		term *= ((x*x)*(0.5+i))/((2*i+3)*(i+1));
		sinx += term;
		term *= (2*i+3);
		i++;
	}   // using two repeat staements to make finer precision
       repeat(10000){
       		term *= ((x*x)*(0.5+i))/((2*i+3)*(i+1));
 		sinx += term;
		term *= (2*i+3);
		i++;
	}
	repeat(10000){
	 	term*= ((x*x)*(0.5+i))/((2*i+3)*(i+1));\
	        sinx += term;
 		term *= 2*i +3;
		i++;
	}		
	cout << fixed;
    	cout.precision(3);	
	cout << sinx;
		
}





