#include <iostream>

int main(){
	using namespace std;
	int n;
	cin >> n;
	if (n%2==0){
		cout << 2 << endl;
		n=n/2;
		for (int i=1;;i++){
			if (n%2==0){
				n=n/2;
				continue;}
			else {break;}
			}}
	for (int j=3;j<=n;j+=2){
		if (n%j==0){
			cout << j<<endl;
			n=n/j;
			for (int i=1;;i++){
				if (n%j==0){
					n=n/j;
					continue;}
				else {break;}}}
		else{continue;}} 
	return 0;}