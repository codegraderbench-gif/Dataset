#include<simplecpp>
main_program{
	int a,b;
	cin >> a >> b;
	float p,q;
	p=pow(a,5)-(3*pow(a,4)*b)+(4*pow(a,2)*pow(b,4))-(5*a*pow(b,4))+pow(b,5);
	q=(a-b);
	if(q!=0  && a!=b)
	cout<< p/q << endl;
}
