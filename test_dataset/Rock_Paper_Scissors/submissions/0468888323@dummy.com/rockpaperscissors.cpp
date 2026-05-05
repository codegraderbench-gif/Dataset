#include <simplecpp>

main_program {
	char p1, p2;
	cin >> p1 >> p2;
	
	char out;
	
	if (p1 == p2) {
		out = 'T';
	} else {
		if (p1 == 'r') {
			if (p2 == 's') {
				out = '1';
			} else {
				out = '2';
			}
		}else if (p1 == 'p') {
			if (p2 == 'r') {
				out = '1';
			} else {
				out = '2';
			}
		}else if (p1 == 's') {
			if (p2 == 'p') {
				out = '1';
			} else {
				out = '2';
			}
		}
	}
	
	cout << out << endl;
}