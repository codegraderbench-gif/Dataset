#include<simplecpp>
main_program{
	double n;
	cin>>n;
	int m=n;
	if(n<0){
		if(m%2==0) cout<<n/2;
		else cout<<n*n;
	}else
	if(n>0){
                if(m%2==0) cout<<n/3;
                else cout<<m*m*m;
        }
	else cout<<0<<0;
}
