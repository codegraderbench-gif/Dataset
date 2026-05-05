#include<simplecpp>
main_program{
	double x;
	cin >> x;
	double sum=0;
	double w=x/100000000;
	int i;
	for(i=0;i<100000000;i++){
		sum = sum + (w/(sqrt(1-pow(i*w,2)))) ;
	}
	cout << fixed;
	cout.precision(3);
	cout << sum << endl;
}
