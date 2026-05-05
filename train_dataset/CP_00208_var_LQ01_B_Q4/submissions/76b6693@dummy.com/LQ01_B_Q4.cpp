#include<simplecpp>

main_program{
	int n, r;
	cin>>n>>r;
	
	long double res= 1; int i=0; // at each stage res=nCi
	
	if (r>n/2){
		r=n-r;	// to prevent overflow whenever the answer is within range
	}
	
	repeat(r){
		i++;// now res=nC(i-1)
		res=(res/i)*(n-i+1);//now res=nCi again
	}
	
	cout<<res;
}
