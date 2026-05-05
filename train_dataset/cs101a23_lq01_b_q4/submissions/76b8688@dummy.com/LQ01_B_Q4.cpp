#include <simplecpp>
main_program{
	float a ;
	cin >> a ;
	float x=1 ;
	repeat(800){
		x = (x + a/x)/2 ;
          }
	cout<< fixed ;
	cout.precision(3);
	cout<< x ;
}
