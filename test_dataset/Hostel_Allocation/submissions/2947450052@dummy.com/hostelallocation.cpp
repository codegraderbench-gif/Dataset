#include<simplecpp>
main_program{
char F,B,M;
char a,b;
int c;
cin >> a >> b >> c;
if (a=='F' && b=='B' ) {cout << "H1";}
 else if (a=='F' && b=='M'  ) {cout << "H2";}
 else if (a=='M' && b=='B' &&  c==1 ) {cout << "H3";}
 else if (a=='M'&& b=='B' &&  c==2) {cout << "H3";}
else if (a=='M' && b=='B' && c==3 ) {cout << "H4";}
else if (a=='M' && b=='B' && c==4) {cout << "H4";}
 else if (a=='M' && b=='M' && c==1 ) {cout << "H5";}
 else if (a=='M' && b=='M' && c==2) {cout << "H5";}
 else if (a=='M' && b=='M' && c==3) {cout << "H5";}}