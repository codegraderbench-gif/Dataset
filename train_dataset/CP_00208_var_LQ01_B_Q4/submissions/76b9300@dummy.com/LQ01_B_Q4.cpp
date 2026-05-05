#include <simplecpp>
main_program{
	long double n,r,p=1;
	cin>>n>>r;
	int t=n-r;
	repeat(t){
		p=n/t*p;
		n--;
		t--;
	}
	cout<<p;
}

