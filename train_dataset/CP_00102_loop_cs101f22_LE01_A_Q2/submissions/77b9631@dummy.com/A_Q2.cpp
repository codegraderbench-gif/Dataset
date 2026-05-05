#include<iostream>
using namespace std;
int main() {
	int n, i;
	cin >>n;
	for(; n>=1; n=n/10) {
	i = n%10;
	cout << i;
	 }
	if ( n==i) cout << "1";
	else cout << "0"; 
	}


