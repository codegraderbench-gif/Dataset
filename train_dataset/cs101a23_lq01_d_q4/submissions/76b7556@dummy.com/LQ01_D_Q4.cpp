#include<simplecpp>


double my_fmod ( double x,double y) {
	int t=1;
	double a=x;
	int n=x/y;
	repeat(n) {
		
		a= a-t*y;
		
		
	} 
	
	return a;
}
main_program{
	double x1,y1;
	cin>>x1>>y1;
	cout<<fixed;
	cout.precision(3);
	cout << my_fmod (x1,y1);
} 
