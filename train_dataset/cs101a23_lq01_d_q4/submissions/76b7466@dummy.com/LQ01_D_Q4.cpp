#include <simplecpp>

void my_fmod(float x , float y ){

	cout << fixed;
	cout.precision(3); 
	cout << x%y;
}

main_program{
	float x,y; cin >> x >> y;
	my_fmod(x,y);

}
