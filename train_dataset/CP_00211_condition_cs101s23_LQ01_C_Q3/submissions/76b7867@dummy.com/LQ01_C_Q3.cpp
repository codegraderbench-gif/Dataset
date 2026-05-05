#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0){
		if(n%2==0){
			cout<<n/2;
		}
		else{
			cout<<n*n;
		}
	}
	else if(n>0){
		if(n%2==0){
			float ans=n*1.0/3;
			cout<<ans;
		}
		else{
			cout<<n*n*n;
		}
        }
	else{
		cout<<0<<0;
	}
}
	
	
