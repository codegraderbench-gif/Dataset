#include <simplecpp>
main_program{
	int n;
	cin >> n;
	int cdiff = 2;
	int x = 1;
	int num = 1;
	for (int i = 1; i<=n; i++){
		int rdiff = i;
		for (int j=n-i+1; j>=1; j--){
			if (num/10==0){cout<<0;}
			cout << num << ' ';
			num += rdiff;
			rdiff++;
		}
		x += cdiff; 
		cdiff++;
		num = x;
		cout << endl;	
	}
}

