#include<simplecpp>
main_program{
	float x_in;
	cin>>x_in;
	float x_estimate = x_in;
	while(abs(x_estimate*x_estimate-x_in)>1e-6){
		x_estimate = (x_estimate + x_in/x_estimate)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x_estimate;

}

