#include <simplecpp>

float bab(float x,float i){
	return (x + (i/x))/2;
}

main_program{
	float num,rt;
	cin>>num;
	rt=num;
	repeat(1000){
		rt=bab(rt,num);
	
	}
	cout<<fixed;
	cout.precision(3);
	cout<<rt;
}
