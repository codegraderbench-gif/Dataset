#include <simplecpp>
double my_fmod(double x,double y){
	int t=0;
	double a=x, b=y;
	while (a>b){
		a=a-b;
		t++;
	}
	double ans=x-t*y;
	return ans;
}


main_program{
	double x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}
