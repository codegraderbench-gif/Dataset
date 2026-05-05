#include <simplecpp>
main_program{
    char g,c;
    int y;
    cin >> g;
    if(g=='M'){
        cin>>c;
        if(c=='B'){
            cin>>y;
            if(y==1 || y==2) cout << "H3" <<endl;
            if(y==3 || y==4) cout << "H4" <<endl;
        }
        if(c=='M') cout << "H5" <<endl;
    }
    if(g=='F'){
        cin>>c;
        if(c=='B') cout << "H1" <<endl;
        if(c=='M') cout << "H2" <<endl;
    }
}