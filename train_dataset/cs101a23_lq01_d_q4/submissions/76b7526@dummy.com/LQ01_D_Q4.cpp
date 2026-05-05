#include<simplecpp>
float my_fmod( float x,float y){
	double fmod,j;
	j=x;
	int t=0;
	while(x>2){
		j=j-y;
	        t++;
	}
	fmod=x-t*y;
	return fmod;
}
main_program
{
	float x,y;
	cin>>x;
	cin>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<fmod(x,y);
}

