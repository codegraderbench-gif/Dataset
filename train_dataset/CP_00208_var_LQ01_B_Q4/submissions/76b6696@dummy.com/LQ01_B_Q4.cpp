#include<simplecpp>

main_program{
	int n,r;
	cin>>n>>r;
	 long double binom=1;
	
	if(r<n/2)
		r=n-r;
	
	int i=n-r;
	while(i>0){
		binom*=(n-i);
		binom/=(i);
		
		i--;
	}
	binom=(binom*n)/r;

	cout<<binom;// this code can only handle a difference in inputs of about // 3600 or so,after that it overflows into inf.
}

