#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if ( n<=-1 &&  n%2 == 0) {
		cout<<n/2;}
	if ( n<=-1 && n%2 != 0) {
		cout<<n*n;}
	if ( n>=1 && n%2 == 0) {
		cout<<n/3;}
	if ( n>=1 && n % 2 != 0) {
		cout<<n*n*n;}
	if (n==0) {
		cout<<"00";}
}
