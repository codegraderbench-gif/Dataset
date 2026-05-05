#include<simplecpp>
main_program{
	double a,b,c,n1,n2;
	cin>>n1>>n2;
	a=n1;b=n1;c=n1;
	
	repeat(n2-n1){repeat(n2-n1){repeat(n2-n1){double k=pow(a,2);if(k==pow(b,2)+pow(c,2)){cout<<a<<b<<c;c++;}}b++;}a++;}
		}
