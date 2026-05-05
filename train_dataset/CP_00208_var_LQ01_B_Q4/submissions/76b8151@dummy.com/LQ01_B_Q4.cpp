#include <simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	long double t=1;
	for (int i=n;i>=(r+1);i--){
		t=t*i/(n-i+1);}
	cout<<t<<endl;
}
