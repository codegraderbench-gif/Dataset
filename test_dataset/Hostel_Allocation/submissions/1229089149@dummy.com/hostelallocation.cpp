#include<simplecpp>
main_program{
	char g,p;
	int y;
	cin>>g>>p>>y;
	if (g=='F' && p=='B') cout<<"H1";
	else if (g=='F' && p=='M') cout<<"H2";
	else if (g=='M' && p=='M') cout<<"H5";
	else if (g=='M' && p=='B' && (y==1 || y==2)) cout<<"H3";
	else if (g=='M' && p=='B' && (y==3 ||y==4)) cout<<"H4";
}