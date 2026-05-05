#include<simplecpp>
main_program{
	int n,r;
	cin>>n>>r;
	if(n>0&&n<35001&&r>0&&r<=n){
	long double c=1,i=1,j=n-r+1;
	repeat(r){
		c=c*j/i;
		j++;
		i++;
	}
	cout<<c;
	}
}

