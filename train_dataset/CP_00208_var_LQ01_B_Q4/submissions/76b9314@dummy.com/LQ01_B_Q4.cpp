#include<simplecpp>
main_program{
	int n,r,i,j,k;
	long double fac_n,fac_r,fac_nr;
	float c;
	cin>>n>>r;
         i=1;
	 j=1;
		 k=1;
		 fac_r=1;
		 fac_nr=1;
         fac_n = 1;

	repeat(n){
		fac_n=fac_n*i;
		i++;
	}
	repeat(r){
		fac_r=fac_r*j;
		j++;
	}
	repeat((n-r)){
		fac_nr=fac_nr*k;
		k++;
	}
	c=fac_n/(fac_r*fac_nr);
	cout<<c;
}

