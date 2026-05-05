#include <iostream>
using namespace std;

void identify_primes (int n, int* primes) {
	primes[0] = 1;
	for (int i = 2; i <= n; i++) {
		for (int j = i + 1; j <= n; j++) {
			if ((j % i) == 0) primes[j - 1] = 1;
		}
	}
}

int main() {
	int n; cin >> n;
	int primes[n];
	for (int i = 0; i < n; i++) primes[i] = 0;
	identify_primes (n, primes);
	
	int num = 0;
	for (int i = 0; i < n; i++) {
		if (primes [i] == 0 && num % 5 == 4) {
			cout << i + 1 << "\n";
			num += 1;
		} else if (primes [i] == 0) {
			cout << i + 1;
			num += 1;
			int chk = 0;
			for (int j = i + 1; j < n; j++) {
				if (primes [j] == 0) chk = 1;
			} if (chk) cout << " ";
		}
	}
}
