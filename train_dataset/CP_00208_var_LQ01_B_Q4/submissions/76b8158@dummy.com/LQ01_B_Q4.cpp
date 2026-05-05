#include<simplecpp>
main_program{
	 long double  n,t,i,r,ncr,nfac,rfac,l,tfac,m;
	nfac=1;
	rfac=1;
	l=1;
	m=1;
	tfac=1;
	cin >> n >> r;
	i=n;
	repeat(n-r){
		nfac=nfac*i;
		i=i-1;}
	repeat(r){
		rfac=rfac*l;
		l=l+1;
	}
	repeat(n-r){
		tfac=tfac*m;
		m=m+1;
	}
	t=(rfac*tfac);
	ncr=nfac/tfac;
	cout << ncr;	
}
