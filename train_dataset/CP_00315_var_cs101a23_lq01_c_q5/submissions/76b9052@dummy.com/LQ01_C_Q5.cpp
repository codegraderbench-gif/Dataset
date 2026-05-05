#include<simplecpp>
main_program{
	long double x,y;
	cin>>y;
	x=0.0;
	while(true){
		long double e;
		e=(sin(x)) -y;
		if(e<0.0000001 && e>-0.000000001) break;
		x=x+0.0000001;}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
	
}
		
