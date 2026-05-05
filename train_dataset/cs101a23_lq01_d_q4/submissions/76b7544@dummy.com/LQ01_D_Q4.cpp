#include<simplecpp>
float my_fmod(float x,float y){
	float mod=x;
	while(mod>=0){ mod -= y;}
	mod += y;
	return mod;
}
main_program{
	float x,y;
	cin>>x>>y;
	float mod = my_fmod(x,y);
	cout<<fixed; cout.precision(3);
	cout<<mod<<endl;
}
