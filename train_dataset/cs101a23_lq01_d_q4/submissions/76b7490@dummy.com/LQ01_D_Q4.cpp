#include<simplecpp>
float my_fmod(float x,float y){
	int t = int(x/y);
	float r = x - (t*y);
	return r;
}
main_program{
	float x,y;
	cin >> x >> y;
	cout << fixed;
	cout.precision(3);
	cout << my_fmod(x,y);
}



