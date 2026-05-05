#include<simplecpp>
main_program{
	int bradix,aradix;
	cin>>bradix>>aradix;
	int m=1,s=0;
	while(bradix>0){
		int digit=bradix%10;
		s=s+digit*m;
		m=m*2;
		bradix/=10;
	}
	double p=0;
	while(aradix>0){
		double digit=aradix%10;
		double term=digit/2;
		p=p/2+term;
		aradix/=10;
	}
	double num=s+p;
	cout<<fixed;
	cout.precision(2);
	cout<<num;
}

