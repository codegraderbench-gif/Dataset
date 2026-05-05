#include <iostream>
using namespace std;

struct Fibonacci{
	int F, Fp;
	void update(){
		int temp = F; F += Fp; Fp = temp;
	}
};

int main(){
	int M, a;
	Fibonacci fib = {0, 1};
	int &x = fib.F;
	cin >> M;
	for(int i = 0; i < M; i++){
		cin >> a;
		while(x < a) fib.update();
		if(x == a){
			fib.update();
			continue;
		} else{
			cout << "false";
			return 0;
		}
	}
	cout << "true";
	return 0;
}
