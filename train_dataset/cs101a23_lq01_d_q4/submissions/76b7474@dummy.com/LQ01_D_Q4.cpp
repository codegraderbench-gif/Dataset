#include<simplecpp>
long double  my_fmod(long double x,long double y){
	
      	long double  i= fmod( x, y);
	return i ;
}
main_program{
	long double  a , b ;
	cin>>a>>b;
	cout<<my_fmod(a,b);
	cout.precision(3);	
}

