#include <simplecpp>
main_program{
    char g, c; int y;
    cin>>g>>c>>y;
    if (g=='F' && c=='B' && y>=1 && y<=4) cout<<"H1";
    else if (g=='F' && c=='M' && y>=1 && y<=3) cout<<"H2";
    else if (g=='M' && c=='B' && (y==1||y==2)) cout<<"H3";
    else if (g=='M' && c=='B' && (y==3||y==4)) cout<<"H4";
    else if (g=='M' && c=='M' && y>=1 && y<=3) cout<<"H5";
    else cout<<"Invalid input";
}