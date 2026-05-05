#include<simplecpp>
float my_fmod(float x,float y){
	float r;
	while(x>=y){
		r =x-y;
		x = r;
		if (x>=y) continue;
		else break;
	}
	return r;
}
main_program{
	float a,b;
	cin>>a>>b;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(a,b)<<endl;
}
