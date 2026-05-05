#include<simplecpp>
main_program{
	long double n, r;
	cin >> n >> r;
	long double p = 2*r;
	long double e, f;
	e = n;
	f = n;
	long double fact = 1, facto = 1, k = 1, l = 1;
	if(n < p){
		repeat(n-r){
			fact *= (e/k);
			e--;
			k++;
		}
		cout << fact;
	}
	if(n>=p){
		repeat(r){
			facto *= (f/l);
			f--;
			l++;
		}
		cout << facto;
	}
}
