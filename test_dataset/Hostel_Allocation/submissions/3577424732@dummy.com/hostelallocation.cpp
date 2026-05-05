#include <iostream>
using namespace std;

int main(){
	char gen, pro;
	int yr;
	cin >> gen >> pro >> yr;
	if(gen == 'F'){
		if(pro == 'B') cout << "H1";
		else cout << "H2";
	}else{
		if(pro == 'M') cout << "H5";
		else if(yr <= 2) cout << "H3";
		else cout << "H4";
	}
	return 0;
}
