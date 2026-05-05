#include <iostream>
using namespace std;

bool fib(int x){
	static int y=0, z=1;
    for(;z<x;){
        z += y;
        y = z - y;
    }
	return z==x ? true:false;
}

int main(){
	int m, x;
	bool sub=true;
	cin >> m >> x;
	if(fib(x)|| x==1){
		for(int i=1; i<m; i++){
			cin >> x;
			if(!fib(x)){
			sub = false;
			break;
			}
		}
	}
	(sub ?  cout << "true" : cout << "false");
}





