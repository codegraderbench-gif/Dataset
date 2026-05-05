#include<simplecpp>
main_program {
	char g,c;
	int y;
	cin>>g>>c>>y;
	if(g=='M') {
		if(c=='B') { 
			if(y==1 || y==2) cout<<"H3";
			if(y==3 || y==4) cout<<"H4";
		}
		if(c=='M') {
			cout<<"H5";
		}
	}
	if(g=='F') {
		if(c=='B') cout<<"H1";
		if(c=='M') cout<<"H2";
	}
}
