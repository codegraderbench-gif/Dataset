#include<simplecpp>
main_program{
	int n,r;cin>>n>>r;
	long double i=1;
	long double k=1;
	for(int a=r+1;a<=n;a++){
		i=i*a;
	}

	for(int c=1;c<=(n-r);c++){
		k=k*c;}
	long double s=i/(k);
	cout<<s;
			












}
