#include<simplecpp>

main_program{

	double y;
	cin>>y;

	double xl=0;
	double xr=PI/2;

	for(int i=0; i<1000; i++){
		double x= (xl+xr)/2.0;

		if((sin(x)-y)>=0){
			xr = x;
		}else{
			xl=x;
		}

	}

	cout<<fixed;
	cout.precision(3);
	cout<<xr;
}
