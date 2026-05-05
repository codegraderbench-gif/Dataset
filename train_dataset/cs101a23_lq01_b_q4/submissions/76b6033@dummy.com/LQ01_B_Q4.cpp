#include<simplecpp>
main_program{
	float y;
	cin>>y;
	float x=1;
	float e=1.0E+5;
	repeat(e){
		x=((x+(y/x))/2);
				}
				cout<<fixed;
				cout.precision(3);
				cout<<x<<endl;
}
				
	
	
