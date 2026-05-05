#include<simplecpp>
float my_fmod(float x, float y){
	int i=1;
	float x1;
	x1=x;
	while(i*y<x){
		x1=x1-y;
		i++;
	}
	return x1;
}
main_program{
	float x,y,fixed;
	cin>>x>>y;
        fixed = my_fmod(x,y);
        cout<<fixed;cout.precision(3);
}

