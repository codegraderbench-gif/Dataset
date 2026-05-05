#include<simplecpp>
main_program{
	long double n,r;
	cin >> n >> r;
	
	int p;
	long double q=1;
	p=n-r;
	for(int a =p;a>=n; a++){
		q= q*p;
	}

			
		


	long double j;
	long double factoriala=1;
	j=n-r;
	for(int p=1;p<=j;p++){
		factoriala= factoriala*p;
	}
	cout <<q/factoriala;
}

