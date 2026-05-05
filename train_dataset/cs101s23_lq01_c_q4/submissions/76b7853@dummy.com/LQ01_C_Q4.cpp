#include <simplecpp>
main_program {
	int s, e, a;
	cin >> s >> e;
	while ( s <= e ) {
		a = s++;
		for (int b=a+1; b<=e; b++) {
			 for (int c=b+1; c<=e; c++) {	
			     	if ( a*a + b*b == c*c ) {
						cout << a << " " << b << " " << c << endl;
				}
			}
		}
	}	 
}
	
