#include<simplecpp>
using namespace std;

void prime_printer(int n){
	bool arr[n-1];

	for(int i=2; i<n; i++){
		int j = 2;
		while(j*i<=n){
			arr[i*j-2] = 1;
			j++;
		}
	}
	int j =0;
	for(int i=2; i<=n; i++){
		if(!arr[i-2]){
			j++;
			if(j!=5){cout << i << " ";}
			else{cout << i << endl; j=0;}
		}
	}
}

main_program{
	int n;
	cin >> n;

	prime_printer(n);
}