#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	 int i=1;
	 long double n_fac=1;
	repeat(n){
		n_fac*=i;
		i++;
	}

	long double r_fac=1;
	int j=1;
	repeat(r){
	
		r_fac*=j;
		j++;}
	long double nr_fac=1;
	int k=1;
	repeat(n-r){
		nr_fac*=k;
		k++;
	}
	long double n_c_r= (n_fac)/((r_fac)*(nr_fac));
	cout<<n_c_r<<endl;
}


	
