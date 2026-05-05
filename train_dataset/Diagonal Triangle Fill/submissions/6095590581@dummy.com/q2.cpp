#include <simplecpp>

main_program {
	int n; char start = '01';
	cin >> n;
	for (int i = n; i > 0; i--){
		int k = 1;
		for (int j = i; j > 0; j--){
			cout << start << " ";
			start += k;
			k++;}}
		cout << endl;
}
