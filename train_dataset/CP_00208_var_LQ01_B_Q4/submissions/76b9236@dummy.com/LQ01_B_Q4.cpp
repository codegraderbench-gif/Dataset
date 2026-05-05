#include<simplecpp>

main_program{
	 long double n;
	 long double r;

	cin>> n;
	cin>> r;

	int i =0;

	long double m=1;
        long double a=1;
	while(i<r){
		m= (n-i)/ (r-i);
		a= a*m;
		i++;
	}

	cout<< a<< endl;

}
