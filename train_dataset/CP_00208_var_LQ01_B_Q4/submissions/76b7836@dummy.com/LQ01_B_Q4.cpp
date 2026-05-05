#include<simplecpp>
main_program{
	long double n,r,numerator,denominator,ncr,reps;
	int i,j;
	cin>>n >>r ;

	reps=n-r-1;
	numerator=n;
	i=n-1;
	while(reps){
		reps--;
		numerator*=i;
		i--;}

	j=n-r-1;
	denominator=n-r;
	while(j>0){
		denominator*=j;
		j--;}

	ncr=numerator/denominator;
	cout<<ncr;}
