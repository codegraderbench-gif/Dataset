#include <simplecpp>
double my_fmod(float x,float y){
	int t=x/y;
	while(t!=0){
		x = x-t*y;
		t=t/y;
		if((x-t*y)<0){
			break;
		}
	}
	return x;
}

main_program{
	float x,y;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}

