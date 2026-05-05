#include<simplecpp>
main_program{
	int n, a;
	cin>>n;
	a=n%2;
	if(n<0){
		if(a==0) cout<<n/2;
		else cout<<n*n;
	}
	else if (n>0){
		if(a==0) cout<<n/3.0;
		else cout<<n*n*n;
	}
	else cout<<"00";
}
