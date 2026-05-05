#include<simplecpp>

main_program {
	int k,brad,arad;
	int sum = 0;
	int i=0;

	cin >> brad >> arad ;

	while(brad!=0) {
	 k = brad%10;
	 sum = sum + k*pow(2,i);
	 brad = brad/10;
	 i++;
	}
	
	int n;
	n=-1;
	float k1,deci;
	deci=0;
	while(arad!=0) {
		k1 = arad%10;
		deci = deci + k1*pow(2,n);
		arad=arad/10;
		n--;
	
	}
	float tot;
	tot=sum+deci;

	cout<<fixed;
	cout.precision(2);
	cout<< tot  <<endl; 
}
