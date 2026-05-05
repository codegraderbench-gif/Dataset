#include<iostream>
using namespace std;
int main () {
	long int n;
	cin >> n;
	long int no[n - 1], mark[n - 1];
	for (int i = 0; i < n - 1; i++) {
		no[i] = 2 + i;
	}

	for (int i = 0; i < n - 1; i++) {
		mark[i] = 0;
	}
	for (int p = 2; p < n + 1;) {
		for (int i = 2; i*p < n + 1; i++) {
			for (int j = 0; j < n - 1; j++) {
				if (no[j] == p) {
					for (int k = j + 1; k < n - 1; k++) {
						if (no[k] == i*p) mark[k] = -1;
					}
				}
			}
		}
		long int beech = p;
		for (int i = 0; i < n - 1; i++) {
			if (no[i] == beech) {
				for (int j = n - 1; j > i; j--) {
					if (mark[j] == 0) p = no[j];
				}
			} 
		}
	}
	for (int i = 0; i < n - 1; i++) {
		if (mark[i] == 0) cout << no[i] << " ";
	}
}