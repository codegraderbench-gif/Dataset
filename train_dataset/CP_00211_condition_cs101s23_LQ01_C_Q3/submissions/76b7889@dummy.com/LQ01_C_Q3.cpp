#include<simplecpp>
main_program{
	int n;float b;
	cin>>n;
	if(n<0&&n%2==0){
		cout<<n/2;}
	if(n<0&&n%2!=0){
		cout<<n*n;}
	if(n>0&&n%2==0){
		b=n/3;
		cout<<b;}
	if(n>0&&n%2!=0){
		cout<<n*n*n;}
	if(n==0){
		cout<<"00";}
}
