#include<simplecpp>
main_program{
	int  n,r;
	cin>>n>>r;
      	long double facn=1,i=1,facr=1,j=1,facnr=1,k=1,ncr;
	while(i<=n){
		facn = facn*i;
		i++;
	}
	while(j<=r){
		facr = facr*j;
		j++;
	}
	while(k<=(n-r)){
		facnr = facnr*k;
		k++;
	}
	ncr=facn/(facr*facnr);
	cout<<ncr;
}


	

	
