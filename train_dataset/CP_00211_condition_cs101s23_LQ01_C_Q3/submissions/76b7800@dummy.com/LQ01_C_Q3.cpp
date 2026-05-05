#include<simplecpp>
main_program{
	int n;
	cin >> n;
	
	double b;
	if(n<0 && n%2==0){
		b = n/2;
		cout << b;
	} else if(n<0 && n%2!=0){
		long int d = n*n;
		cout << d;
	} else if(n>0 && n%2==0){
		b = n/3.0;
		cout << b;	
	} else if(n>0 && n%2!=0){
		long int c = n*n*n;
		cout << c;
	} else if(n==0){
		cout << 0<< 0;
	}
}
