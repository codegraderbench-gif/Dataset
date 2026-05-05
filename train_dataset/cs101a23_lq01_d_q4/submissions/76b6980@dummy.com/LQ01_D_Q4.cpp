#include <simplecpp>
float my_fmod( float x, float y){
	while(x>y){
		float a ;
		x= x-y ;
	}
	return x ;
}
main_program{
	float b,c ;
	cin >> b >> c ;
	cout << fixed ;
                cout.precision(3) ;
	cout << my_fmod(b,c) ;
}

