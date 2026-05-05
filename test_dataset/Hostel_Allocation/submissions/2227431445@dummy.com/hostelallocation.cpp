#include <simplecpp>
main_program{
    char g,c;
    int y;
    cin >>g>>c>>y;
    if (g=='F'){
        if (c=='B') cout<<"H1";
        else cout<<"H2";
    }
    else {
        if (c=='B'){
            if(y==1 ||y==2)cout<<"H3";
            else cout<<"H4";
        }
        else cout<<"H5";
    }
}