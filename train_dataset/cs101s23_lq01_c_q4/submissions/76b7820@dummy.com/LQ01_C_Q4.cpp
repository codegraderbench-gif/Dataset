#include<simplecpp>

main_program {
	int start, end;
	cin >> start >> end;
	for ( int a = start; a <= end ; a++ ) {
		for ( int b = start; (a <= b) && ( b <= end); b++) {
			for (int c = start; (b <= c) && (c <= end); c++) {
				if ( ((pow(a,2)) + (pow(b,2))) == (pow(c,2)) ) {
					cout << a << " " << b << " " << c << "\n";
				}
			}
		}
	}
}
