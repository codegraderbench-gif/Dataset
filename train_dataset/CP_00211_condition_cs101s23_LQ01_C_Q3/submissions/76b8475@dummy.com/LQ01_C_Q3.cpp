#include<simplecpp>
main_program{
	int n,p;

	cin>>n;
	if(n>=-1000 && n<=1000){
	if(n<0){
		p=-1*n;
		if(p%2==0){double f;
			f=n/2;
			cout<<f;}
		if(p%2!=0){
			cout<<n*n;}
	}
	if(n>0){
		if(n%2==0){double k;
			k=n/3;
			cout<<k;}
		if(n%2!=0){
			cout<<n*n*n;}
	}
	if(n==0){
		cout<<00;
	}}}
