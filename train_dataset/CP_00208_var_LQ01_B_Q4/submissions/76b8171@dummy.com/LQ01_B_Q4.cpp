#include <simplecpp>
main_program{
 	int n,r;
	long double c=1;

	cin >> n >> r;

	if(n*0.5<=r )
		r=n-r;

	repeat(r){
		c=c*n*1.0/r;
		n--;
	       	r--;
	}
	cout << c;
}
