#include<simplecpp>
float root(float a){
	float x=a/2;
	double i=0;
	while(i<100){
		x=(x+a/x)/2;
		i+=1;
	}
	return x;
}
main_program{
	float a,b;
	cin>> a;
	b=root(a);
	cout<<fixed;
	cout.precision(3);
	cout<<b;
}
