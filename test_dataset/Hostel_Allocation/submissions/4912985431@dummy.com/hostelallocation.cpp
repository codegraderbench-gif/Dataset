#include<simplecpp>
main_program{
    char g,c;
    int y;
    cin >>g>>c>>y;
    if(g=='F'&&c=='B')
        cout <<"H1";
    else if(g=='F'&&c=='M')
        cout <<"H2";
    else if (g=='M'&&c=='B'){
        if(y==1||y==2)
            cout <<"H3";
        else
            cout <<"H4";}
    else
        cout <<"H5";
}
