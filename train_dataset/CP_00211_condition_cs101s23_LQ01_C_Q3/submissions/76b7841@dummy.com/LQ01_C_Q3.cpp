#include<simplecpp>
main_program{
	int n,i,j;
	cin>>n;
	if(n!=0){
	if(n%2==0){
		i=n;
	}
	else if(n%2!=0){
		j=n;
	}
	if(i<0){
		cout<<i/2.0;
	}
	else if(j<0){
		cout<<j*j;
	}
	else if(i>0){
		cout<<i/3.0;
	}
	else if(j>0){
		cout<<j*j*j;
	}
	}
	else{
		cout<<0<<0;
	}
}

