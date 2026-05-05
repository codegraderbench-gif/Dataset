#include <simplecpp>
main_program{
	long double n,r;
	cin>>n>>r;
	long double a,x=1,y=1;
	a=n-r;
	if(r>a){
		for(n;n>r;n--){
			x=x*n;
		}
		for(int i=1; i<=a;i++){
			y=y*i;
		}
		cout<<x/y;
	}
	else{
		for(n;n>a;n--){
			x=x*n;
		}
		for(int i;i<=r;i++){
			y=y*i;
		}
		cout<<x/y;
	}
}
