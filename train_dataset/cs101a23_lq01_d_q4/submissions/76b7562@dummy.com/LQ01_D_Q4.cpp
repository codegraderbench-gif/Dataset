#include<simplecpp>

float my_fmod(float &x , float &y){
	int t;
	t=int(x/y);
	return x-t*y;
}
main_program{
	float x , y;
	cin>>x>>y;
	float result=my_fmod(x,y);
	cout<<fixed;
	cout.precision(3);
	cout<<result;
}

