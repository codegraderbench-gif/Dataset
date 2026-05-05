#include<iostream>
using namespace std;
int main() {
	int n;
	cin >> n;

if ( n%2 == 0 ) {cout << "2\n"; 
	  n = n/2 ; }

for ( int i = 3; i <= n; i = i+2 ) {
	if ( n%i == 0) { cout << i << endl;
		n = n/i; 
		 }
	}
}
