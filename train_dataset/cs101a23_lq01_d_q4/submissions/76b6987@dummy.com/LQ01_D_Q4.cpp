#include <simplecpp>
float my_fmod(float x, float y){
	float f=(x-(int(x/y))*y);
	return f;
}
main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}
