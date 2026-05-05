#include<simplecpp>
main_program{
	float a,b;
	cin>>a>>b;
	float exp1;
	float exp2;
	if((-10<=a && a<=10) && (-10<=b && b<=10) && (a!=b)){
		exp1=(pow(a,5) - 3*pow(a,4)*b + 4*pow(a,2)*pow(b,3) - 5*a*pow(b,4) + pow(b,5));
		exp2=(a-b);
		cout<<exp1/exp2;
	}
	else cout<<" " ;
}


