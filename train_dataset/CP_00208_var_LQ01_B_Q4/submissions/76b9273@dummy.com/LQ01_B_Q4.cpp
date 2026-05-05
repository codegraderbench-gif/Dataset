#include<simplecpp>
main_program{
	long double n,r,m;
	cin>>n>>r;
	m=n/((n-r)*r);

	for(int i=n-1;i>=1;i--){
		m=m*i;
	}

	for(int i=r-1;i>=1;i--){
		m=m*(1.0/i);
	}

	for(int i=n-r-1;i>=1;i--){
		m=m*(1.0/i);
	}
	/*if(a>b){
		while(b!=1){
			m=m*(1.0/(a*b));
			a--;
			b--;
		}
		 while(a!=1){
			 m=m/a;
		 }
	}

	else{
		while(a!=1){
			m=m*(1.0/(a*b));
			a--;
			b--;
		}
		while(b!=1){
			m=m/b;
		}
	}*/



	cout<<m;
}
