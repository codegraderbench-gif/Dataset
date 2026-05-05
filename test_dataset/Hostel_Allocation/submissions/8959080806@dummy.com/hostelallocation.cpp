#include<simplecpp>
main_program{
	char g,c;int y;
	cin >> g>> c>> y;cout << "H";
	if (g=='F'){
		if (c=='B' && y>=1 && y<=4) {cout << "1";}
		else if (c=='M' && y>=1 && y<=3) {cout << "2";};}
	else if (g=='M'){
		if (c=='B'){
			if (y==1 || y==2){cout << "3";}
			else if (y==3 || y==4){cout << "4";}}
		else if (c=='M' && y<=3 && y>=1){cout << "5";}}}
