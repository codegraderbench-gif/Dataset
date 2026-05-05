#include<simplecpp>
float my_fmod(float x, float y)
{
	float mod=x-(int(x/y)*y);
	return mod;
}
main_program{
	float a,b;
	cin>>a>>b;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(a,b)<<endl;
}


