#include <simplecpp>
main_program {
    char G,P;
    int y;
    cin>>G>>P>>y;
    if (G=='F') {
        if (P=='B') {cout<<"H1";}
        else if (P=='M') {cout<<"H2";}
    }
    else if (G=='M') {
        if (P=='B') {
            if (y==1 || y==2) {cout<<"H3";}
            else if (y==3 || y==4) {cout<<"H4";}
        }
        else if (P=='M') {cout<<"H5";}
    }
}
