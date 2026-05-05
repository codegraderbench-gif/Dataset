#include<simplecpp>
float fmod(float x, float y)
{
	return float(x%y);
	//returns floating point remainder of division of two real numbers
}
float my_fmod(float x, float y)
{

}
main_program
{
	float x,y; cin>>x>>y;
	cout<<fixed; cout.precision(3);
	cout<<fmod(x,y);
}
