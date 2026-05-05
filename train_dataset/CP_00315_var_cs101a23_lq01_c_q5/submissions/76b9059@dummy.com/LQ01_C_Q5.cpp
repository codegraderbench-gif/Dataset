#include<simplecpp>

main_program{
	double x, y, orig_y_square; cin>>y;
	bool y_greater_than_pi_by_4 = false; //If y is greater than sin(pi/4), we can just find the value of arccos(y) and subtract it from pi/2
	if(y > sqrt(0.5)){
		y_greater_than_pi_by_4 = true;
		y = sqrt(1-y*y);
	}
	orig_y_square = y*y;
	x=y; // the first term of the taylor polynomial of arcsin(y) is y;
	for(unsigned int i=3, coeff=1, denom =2; i <= 15; coeff*=(i-2),  i+=2, denom*=2){
		//cout << (float) (i*denom)/coeff << endl;	
		y*=orig_y_square;
		x+=(y*coeff)/(i*denom);	//We are adding to x the a suitable term of the taylor polynomial of y, until the value needed to maintain accuracy of the result
	}
	cout << fixed;
	cout.precision(3);
	if (y_greater_than_pi_by_4) cout << PI/2 - x;
	else cout << x;
}
