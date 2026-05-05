#include<simplecpp>
float my_fmod(float x,float y){
	float fmod=x;
	while(fmod>y){
		fmod=fmod-y;}
	return fmod;
}
main_program{
	float x,y;
	cin>>x>>y;
	float fmod=my_fmod(x,y);
	cout<<fixed;
	cout.precision(3);
	cout<<fmod;
}
