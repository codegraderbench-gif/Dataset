#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	int c=n-r;
	long double prod1=1,prod2=1;
	if(c>(n/2)){
	repeat(r){
		prod1*=n;
		n--;
	}
	repeat(r){
		prod2*=r;
		r--;
	}
	}
	else{
	repeat(c){
		prod1*=n;
		n--;
	}
	repeat(c){
		prod2*=c;
		c--;
	}
	}
	cout<<prod1/prod2<<endl;
}


