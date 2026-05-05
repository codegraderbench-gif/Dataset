#include <simplecpp>
main_program{
	double n,r;
	cin>>n>>r;
	long double show=1;
	if(r<=n/2){
	for(int i=0;i<r;i++){
		long double div=(n-i)/(i+1);
		show=show*div;}}
	else{
	for(int i=0;i<n-r;i++){
		long double div=(n-i)/(i+1);
		show=show*div;}}
	
	
	
	cout<<show;
}
