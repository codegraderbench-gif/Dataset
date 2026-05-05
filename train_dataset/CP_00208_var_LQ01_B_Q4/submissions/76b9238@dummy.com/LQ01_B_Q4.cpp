#include<simplecpp>

main_program{
	long int n,r;
	cin >> n >> r;
	long double nCr;

	long double fac1=1;
	int i=1;

	while(i<=n){

		fac1=fac1*i;
		i++;
	}
	
	long double fac2 = 1;
	int j = 1;

	while(j<=r){

		fac2 = fac2*j;
		j++;
	}

	int l = n-r;
	long double fac3 = 1;
	int k = 1;

	while(k<=l){

		fac3 = fac3*k;
		k++;
	}

	nCr = fac1/(fac2*fac3);
	cout << nCr << endl;


}
