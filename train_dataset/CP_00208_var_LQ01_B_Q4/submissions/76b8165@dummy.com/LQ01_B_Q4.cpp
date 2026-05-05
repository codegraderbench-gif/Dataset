#include <simplecpp>
	main_program{
		 int r,n;
		cin >> n >> r;
		long long int prodn, prodr, prod;
		prodn = 1;
		prodr = 1;
		prod = 1;
		repeat(r){
			prodn = prodn * n;
			prodr = prodr * r;
			n--;
			r--;
		}
		prod = prodn/prodr;
		cout << prod;
	}

