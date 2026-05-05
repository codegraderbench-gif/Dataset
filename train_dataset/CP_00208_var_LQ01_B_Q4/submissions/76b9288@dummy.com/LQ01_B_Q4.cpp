#include<simplecpp>

main_program{

	long double n, r;
	cin >> n >> r;
	
	long double deno = 1;

	for(int times = n - r; times != 0; times--){
	
		deno *= times;
	
	}

	long double nume = 1;

	for(; n != r; n--){
	
		nume *= n;
	
	}

	cout << nume / deno << endl;

}
