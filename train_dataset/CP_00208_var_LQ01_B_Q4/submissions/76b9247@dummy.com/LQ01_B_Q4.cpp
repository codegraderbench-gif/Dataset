#include<simplecpp>
main_program{
	long double  n,r;
	long double output=1;
	cin>>n>>r;
	long double a=n-r;

	while(n!=r){
	output*=(n/a);
	n--;
	a--;
	}
	cout<<output;
}


