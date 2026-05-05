#include <simplecpp>

main_program{
	char g, p;
	int yr;
	cin >> g >> p >> yr;
	if(g=='F'){
		if(p=='B') cout << "H1";
		else cout << "H2";
	}else{
		if(p=='B'){
			if(yr==1 || yr==2) cout << "H3";
			else cout << "H4";
		}else cout << "H5";
	}
}

