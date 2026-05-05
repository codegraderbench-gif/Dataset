#include <simplecpp>
main_program{
	float x,y;
	cin>>x>>y;
	float a=x;
	int t=0;
	while (x>=y){
		x=x-y;
		t++;
	}
	double o;
	o=a-(t*y);
	cout<<fixed;
	cout.precision(3);
	cout<<o;
}
