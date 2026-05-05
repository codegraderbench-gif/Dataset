#include<simplecpp>

main_program{
	long double n;
	long double r;
	long double denominator=1;
	long double numerator;
	long double product;
	long double i=1;

	cin >> n >> r;

	product = n;

	while (i<n-r){
		product = product*(n-i);
		i = i+1;
	}

	numerator = product;

	for(int k=1;k<=n-r;k++){
		denominator = denominator*k;
	}

	cout<<numerator/denominator;










	
}

