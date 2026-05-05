#include<simplecpp>
double f (int n, double a){
	if (n % 2 == 0) return sin(a);
	else return cos(a);

}
long double facval (int fac) 
	{long double
		 n = 1;
	if (fac == 0) return 1;
	else {                           
    for (int i = fac; i > 0; i--)
		n = n * i;
	return n;}
}

int g(int n){
	if (n % 4 == 0 || n % 4 == 1)
		return 1;
	else return -1;
}
main_program{
	double a, x;
	int n;
	cin >> a >> x >> n;
	double taylor = 0;
	for (int i = 0; i <= n; i++){
		taylor = taylor +(pow(x - a,i) * f(i,a) / facval(i) ) * g(i);
	}
	cout << fixed;     
	cout.precision(6);
	cout << taylor << " " << (taylor - sin(a))/ sin(a);

}