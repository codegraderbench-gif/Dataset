#include<simplecpp>
main_program{
	double  a , b ;
	cin>>a>>b;
	double s;
	if((a>=-10) && ( b<=10) && (a != b)){

	s = (pow(a,5) - 3*pow(a,4)*b + 4*pow(a,2)*pow(b,3) - 5*a*pow(b,4) + pow(b,5))/(a - b);
	cout<<s;
	}

}
