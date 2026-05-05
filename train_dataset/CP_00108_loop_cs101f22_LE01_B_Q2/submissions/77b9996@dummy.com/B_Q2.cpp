#include <iostream>
using namespace std;

int main(){
	long int n = 0;

	cin >> n;
	for (int x = 0; n != 0;){
		if (n%10 != 0 || x != 0){
			cout << n%10;
			x++;
		}
		n = n/10;
	}

	return 0;
}
