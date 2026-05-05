#include<simplecpp>
main_program{
	int n;
	float a;
	cin>>n;
	if ((n<0)&&(n%2==0)){
		cout<<(n/2);
	}
	if ((n<0)&&!(n%2==0)){
		cout<<(n*n);}
	if ((n>0)&&(n%2==0)){
		a=(n*(1.0))/3;
		cout<<a;}
	if ((n>0)&&!(n%2==0)){
		cout<<(n*n*n);}
	if (n==0){
		cout<<"00";}
}

