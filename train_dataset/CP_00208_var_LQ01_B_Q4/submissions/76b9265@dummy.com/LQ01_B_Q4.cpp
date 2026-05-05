#include<simplecpp>
main_program{
	int n, r;
	cin>>n>>r;
	int p=n-r;
	if(p<r){r=p;}
	long double b=n, c=r;
	repeat(r-1){n--;
		b=b*n;
		r--;
		c=c*r;
		long double q=b/c;
		long double s=1;
		s=s*q;
		s=q;
		if(r>1)continue;
	cout<<s;
}
}
