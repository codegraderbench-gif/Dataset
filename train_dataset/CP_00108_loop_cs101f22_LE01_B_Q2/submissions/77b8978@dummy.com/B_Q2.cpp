#include <iostream>
using namespace std;
int main(){
	int n,temp;
	cin >> n;
	temp = 0;
	while (n>0){
		temp *= 10;
		temp += n%10;
		n/=10;
	}
	cout << temp;
	return 0;
}