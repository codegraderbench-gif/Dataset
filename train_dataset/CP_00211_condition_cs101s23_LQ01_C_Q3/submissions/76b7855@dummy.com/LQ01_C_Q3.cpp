#include<simplecpp>
main_program{
	long int n;
	cin>>n;
	if (n==0){
		cout<<"00";}
	else if (n%2==0 && n<0){
		cout<<(n*1.0)/2;}
	else if (n%2==-1 && n<0){
		cout<<n*n;}
	else if (n%2==0 && n>0){
		cout<<(n*1.0)/3;}
	else if(n%2==1 && n>0){
		cout<<n*n*n;}
}

