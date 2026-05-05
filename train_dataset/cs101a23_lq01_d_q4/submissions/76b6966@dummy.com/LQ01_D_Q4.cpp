#include<simplecpp>

double my_fmod(double x ,double y){
	int t = x/y ;
	double fmod = x - t*y;
	return fmod ; }

main_program{
       double x , y ; cin >> x >> y ;
	cout <<fixed;
	cout.precision(3);	
	cout << my_fmod(x,y);			}      

