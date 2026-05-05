#include<simplecpp>
main_program{
	long double c=1;
	long double r,n;
	int t=1;
	cin>>n>>r;
	while(t<=r){
		c*=(n-t+1)/t;
		t++;
	}
	cout<<c;
}

