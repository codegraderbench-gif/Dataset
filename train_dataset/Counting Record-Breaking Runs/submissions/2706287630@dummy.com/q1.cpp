#include<simplecpp>
main_program{
	int n; cin >> n;
	int c = 0;
	double time;
	double min = 20;
	for (int i=0; i<n; i++){
		cin >> time;
		if (time<min){
			min = time;
			c++;
		}
	}
	cout << c;
}

