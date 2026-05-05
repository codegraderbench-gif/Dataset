#include <simplecpp>
main_program {
	double y;
	cin>> y;
	float sum=0,t=y;
	int i=0;
	repeat(100000000) {
		sum=sum+t;
		t=t*y*y*(2*i+1)*(2*i+1)/(2*i+3)/(2*i+2);
		i++;

	};
	

	cout << fixed;
	cout.precision(3);
	cout << sum;
}
		

