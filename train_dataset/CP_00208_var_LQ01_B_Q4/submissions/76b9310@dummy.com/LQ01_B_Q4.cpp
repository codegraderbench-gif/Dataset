#include<simplecpp>

main_program{
	long double n, r;
	cin>>n>>r;
	long double k = 0, nCr = 1;
	if ((2*r) <= n){
		for(k = 0; k < r; k++){
			nCr = nCr * ((n-k)/(k+1));
		}
	}
	else{
		for(k = 0; k < (n - r); k++){
			nCr = nCr * ((n-k)/(k+1));
		}
	}

	cout<<nCr<<endl;
}
