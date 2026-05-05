#include<simplecpp>
main_program {
	int a, quo, rim, z=0;
	cin>>a;
	quo=a;
	while ( quo != 0 ) {
		rim = quo % 10;
		quo = quo / 10;
		z = (z*10) + rim;		
	}
	if (z == a){
		cout<<"1";
	}
	else 
		cout<<"0";
}