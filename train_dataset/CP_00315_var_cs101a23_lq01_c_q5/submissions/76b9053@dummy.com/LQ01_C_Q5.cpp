#include<simplecpp>
main_program{
	float  y;
	cin>>y;
	double x = 0;
	while(sin(x)!=y){
		x+= 1E-10;
		if( x>PI/2) break;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
	
	

}

