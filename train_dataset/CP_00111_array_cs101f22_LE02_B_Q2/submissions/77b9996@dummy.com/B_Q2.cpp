#include <iostream>
using namespace std;

void major (int *a, int *b, int n){
	for (int i = 0; i < n; i++){
		if (a[i] != -1){
			b[i] = 1;
			for (int j = i+1; j < n; j++){
				if (a[i] == a[j]){
					b[i]++;
					a[j] = -1;
				}
			}
		}
	}
	for (int i = 0, m = 0; i < n; i++){
		if (a[i] != -1){
			if (b[m] < b[i]){
				b[m] = 0;
				m = i;
			}
			else if (b[i] < b[m]){
				b[i] = 0;
			}
		}
	}
}

int main(){
	int n = 0;
	cin >> n;
	int a[n], b[n];

	for (int i = 0; i < n; i++){
		cin >> a[i];
		b[i] = 0;
	}

	major (a, b, n);

	for (int i = 0; i < n; i++){
		if (b[i] != 0){
			cout << a[i] << " " << b[i] << "\n";
		}
	}

	return 0;
}
