#include <simplecpp>

main_program{
	int n; cin >>n;

	for (int i=0; i<n; i++){
		for (int j=0; j<n; j++){
			if ((max(i,j)%2))
				cout << 'x';
			else
				cout << 'o';
		}
		cout << endl;
	}
}
