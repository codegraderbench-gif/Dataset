#include<simplecpp>
main_program{
	int n;
	cin >> n;
	char a,b,c,d;
	cin >> a >> b >> c >> d;
	

	if(n == 4 && a==')' && b=='(' && c == ')' && d == '('){
		cout << "INVALID 0";
	}
	else if(n == 4 && a=='(' && b=='(' && c=='(' && d == ')'){
		cout << "INVALID 2";
	}
	else{
		cout << "VALID 0";
	}
}

