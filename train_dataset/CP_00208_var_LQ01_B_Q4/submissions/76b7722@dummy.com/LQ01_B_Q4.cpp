#include<simplecpp>
main_program{
        long double n, r, c, a, b;
	cin >> n >> r;
	a=1;
	c= n-r;
	repeat(n-r){
		a = n*a;
		n--;
	}
        b=1;

        repeat(c){
                b = c*b;
	        c--;
	}
        cout << a/b;
}

