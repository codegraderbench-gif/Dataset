#include<iostream>
using namespace std;
int is(int *a, int n) {
	int e=0, b=0, c=0;
	for (int i=n-1; i>0; i--) {
		if (a[i] > a[i-1]) {
			e++;
		}
		else if (a[i] < a[i-1]) {
			b++;
		}
		else {
			c++;
		}
	}
	if (e == n-1) {
		return 1;
	}
	else if (b == n-1) {
		return 2;
	}
	else {
		return 3;
	}
}
int main () {
	int n;
	cin >> n;
	int a[n];
	for (int p= 0; p <n ; p++) {
		cin >> a[p];
	}
	cout << is (a, n);
}
