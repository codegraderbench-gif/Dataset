#include <iostream>
using namespace std;

int main(){
	int n; cin >> n;
	int array[n-1]; for (int i = 0; i < n-1; i++) {array[i] = i+2;}
	bool is_prime[n-1]; for (int i = 0; i < n-1; i++) {is_prime[i] = true;}
	int no_of_primes = 0;

	for (int i = 0; i < n-1; i++){
		if (!is_prime[i]) {continue;}
		cout << array[i] << " ";
		no_of_primes++;

		int multiple = 2 * array[i];
		while (multiple <= n){
			is_prime[multiple - 2] = false;
			multiple += array[i];
		}

		if (no_of_primes % 5 == 0) {cout << endl;}
	}
}
