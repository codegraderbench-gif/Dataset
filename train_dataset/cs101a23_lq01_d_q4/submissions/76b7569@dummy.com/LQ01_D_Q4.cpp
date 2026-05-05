#include<simplecpp>
float my_fmod(float a,float b){
	while(a>=b){
		a-=b;
	}
	return a;
}
main_program{
	float x,y,fmod;
	cin>>x>>y;
	fmod=my_fmod(x,y);
	cout<<fixed;
	cout.precision(3);
	cout<<fmod<<endl;
}

