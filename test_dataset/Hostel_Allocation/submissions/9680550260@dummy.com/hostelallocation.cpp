#include <simplecpp>
main_program{
	char g,p;int y;
	cin>>g>>p>>y;
	if(g=='F'){
		if(p=='B')cout<<"H1";
		else cout<<"H2";
	}
	else if(g=='M'){
		if(p=='M')cout<<"H5";
		else if(p=='B'){
			if(y==1||y==2)cout<<"H3";
			else if(y==3||y==4)cout<<"H4";
		}
	}
}

