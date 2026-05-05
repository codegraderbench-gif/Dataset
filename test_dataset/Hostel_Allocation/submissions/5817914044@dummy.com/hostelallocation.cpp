#include <iostream>
using std::cin; using std::cout;using std::endl;

int main(){
char g,c; int y;
cin >> g >> c >> y;

if (g=='F'){if(c=='B'){cout << "H1";} else {cout << "H2";}}
else if (c=='M'){cout << "H5";}
else if (y==1 || y==2){cout << "H3";}
else if (y==3||y==4){cout << "H4";}
}

