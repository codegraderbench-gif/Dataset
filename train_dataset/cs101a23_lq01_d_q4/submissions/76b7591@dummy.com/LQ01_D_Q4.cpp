#include<simplecpp>
int fmod(float x,float y){
	int t ;
	t = x/y;
	float s ;
	s = x- t*y;
	return s;
}
main_program{
	float s;
	float a,b;
	cin>>a>>b;
	s = fmod(a,b);
	cout<<s;
}


		
