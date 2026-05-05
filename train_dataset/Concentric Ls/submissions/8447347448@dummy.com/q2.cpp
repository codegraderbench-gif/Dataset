#include<simplecpp>
main_program {
	int n;
	cin >> n;
	int i=0, j=1;
	if(n%2==0) {
		while(i<n/2) {
			cout << "o";
			cout << "x";
		}
		cout << endl;
		while(j<=n) {
			j++;
			for (int a=0; a<j; a++) {
				cout << "x";
			}
			while(i<(n/2)-j) {
				cout << "o";
				cout << "x";
			}
		}
	}

}
