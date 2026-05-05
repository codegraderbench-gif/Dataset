#include<simplecpp>
main_program{
	float n;
	int t;
	cin>>n;
	t=-1*n;
	if ((n<0) &&(t%2==0)){
		cout<<n/2;
	}
	if ((n<0) && (t%2!=0)){
		cout<<n*n;
	}
	if ((n>0) && ((int)n%2==0)){
		cout<<n/3;
	}
	if(n==0){
		cout<<"0"<<"0";
	}
	if((n>0) & ((int)n%2!=0)){
		cout<<(int)n*(int)n*(int)n;
}
}
