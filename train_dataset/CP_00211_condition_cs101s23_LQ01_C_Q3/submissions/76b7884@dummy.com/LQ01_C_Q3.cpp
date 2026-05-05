#include<simplecpp>
main_program{
	int n;
	cin>>n;
	while(n<=1000 && n>=-1000){
	if(n<0 && n%2==0){
		cout<<n/2.000;}
	if(n<0 && n%2!=0){
		cout<<n*n;}
	if(n>0 && n%2==0){
		cout<<n/3.000;}
	if(n>0 && n%2!=0){
		cout<<n*n*n;}
	if(n==0){
		cout<<n<<n;}
	else {break;}}}
