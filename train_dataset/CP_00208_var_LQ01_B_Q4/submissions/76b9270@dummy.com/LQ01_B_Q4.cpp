#include<simplecpp>

main_program{

	long n, r;
	cin>>n;
	cin>>r;
	long a=n; 
	long b=r;
	double long adi=1;
	double long adi2=1;

	repeat(r){

		adi=adi*a*1.0/(b);
		a--;
		b--;
	}

	b=r;

	repeat(n-r){

		adi2=adi2*a*1.0/(n-b);
		a--;
		b++;
	}

	cout<<adi*adi2;
}


