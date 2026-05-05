#include<simplecpp>
main_program{long double n,r,C=1;
	int i = 0 ;
	cin>>n>>r;
	while(i <= r-1){
		C = C*(n-i)/(r-i);i++;}
	cout<<C;}
