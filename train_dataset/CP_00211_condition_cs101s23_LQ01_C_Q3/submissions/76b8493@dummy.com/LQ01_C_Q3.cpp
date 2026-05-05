#include<simplecpp>
main_program{
	signed int a;
	float b;
	cin>>a;
	if( a<0 && a%2==0){
		b=a/2;
		cout<<b;}
	if( a<0 && a%2!=0){
		b=a*a;
		cout<<b;}
	if(a>0 && a%2==0){
		b=a/3.0;
		cout<<b;}
	if(a>0 && a%2!=0){
		b=a*a*a;
		cout<<b;}
	if(a==0)cout<<a<<a;
}
