#include <iostream>
#include <math.h>
using namespace std;
int main(){
	int n;
	cin >> n;

	int no_of_digits;
	for(int i = 1; i <= n; i++){
		if (n / int(pow(10, i)) == 0){
			no_of_digits = i;
			break;
		}
	}

	int n1 = n, n2 = n;
	bool is_palindrome = true;
	while (n1 > 0){
		int digit_1 = n1 % 10;
		n1 = n1 / 10;
		int digit_2 = n2 / int(pow(10, no_of_digits - 1));
		n2 = n2 % int(pow(10, no_of_digits - 1));
		if (digit_1 != digit_2){
			is_palindrome = false;
			break;
		}
		no_of_digits--;
	}

	if (is_palindrome) cout << 1; else cout << 0;
}
