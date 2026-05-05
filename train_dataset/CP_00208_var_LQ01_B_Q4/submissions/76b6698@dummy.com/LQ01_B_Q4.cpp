#include<iostream>
using namespace std;

int main(){
	long long n, r, fact = 1.0;
	cin >> n >> r;
	for ( int i = n; i >= r;i--){
		long long mulli = n/(r*(n - r));
		fact *= mulli;
		n -= 1;
		r -= 1;}
	cout << fact << endl;
	//next i am going to do the calculation for n-r to 1 and then multiply both
}

