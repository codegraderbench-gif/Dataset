#include <simplecpp>
main_program{
	float y,x=0;
	cin >>y;
        int i=0;
	while(x<=PI/2){  
		x=x+((pow(-1,i)*pow(y,2*i+1))/2*i+1);
		i=i+1;
	}
	cout<< fixed;
	cout.precision(3);
	cout<<x;
}

