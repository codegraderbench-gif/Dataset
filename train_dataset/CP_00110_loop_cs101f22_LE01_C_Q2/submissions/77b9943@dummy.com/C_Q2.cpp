#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	long long int n, j = 0;
	cin >> n;

	for (long long int i = 2; i <= n; i++) {
		while (!(n%i)) {
			n /= i;
			j++;
		}
		if (j) {
			cout << i << endl;
			j = 0;
		}
	}
}
