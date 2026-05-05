#include<simplecpp>
double my_fmod(double x,double y){
	double t=(int)(x/y);
	double ans=(x-t*y);
	return ans;}
main_program{
	double a,b;
	cin>>a>>b;
	cout<<fixed;
	cout.precision(3);
cout<<my_fmod(a,b)<<endl;}
