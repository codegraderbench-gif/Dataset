#include <iostream>
int main(){
	using std::cout; using std::cin;
	int open = 0, close = 0, len;
	cin >> len;
	char series;
	char c;
	char dupc = c;
	
	for(cin >> c; c == '(' || ')' ;cin >> c){		
		if (open + close == len-1 && c == '('){
			++open;
			cout << "INVALID " << open - close;
		}
		else{
			if (c == '(') ++open;
                        else if (c == ')') ++close;
		}
		if (open + close == len) break;
	}
	if (dupc == '('){
                cout << "INVALID " << open - close;
        }
	if(open == close) cout << "VALID "<< open-close;
}
