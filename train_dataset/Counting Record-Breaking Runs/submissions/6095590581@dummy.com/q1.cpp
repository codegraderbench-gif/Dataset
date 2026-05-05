#include <simplecpp>

main_program{
	int n; float time; int count = 1; float record;
	cin >> n;
	n = n - 1;
	cin >> record;
	for (int i = 0; i < n; i++) {
		cin >> time;
		if (time < record){
			count++;
			record = time;}}
	cout << count << endl;
}
