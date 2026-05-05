#include<simplecpp>
float my_fmod(float x,float y){
	float  t, fixed;
	
	t=int(x/y);
	fixed= x - t*y;
	return(fixed);
}
main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}

	


