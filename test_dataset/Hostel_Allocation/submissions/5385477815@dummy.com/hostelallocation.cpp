#include<simplecpp>
main_program{
    char c; cin>>c;
    if(c=='F'){
        cin>>c;
        if(c=='B') cout << "H1";
        else cout << "H2";
    }
    else{
        cin>>c;
        if(c=='M') cout << "H5";
        else{
            cin>>c;
            if(c=='1'||c=='2') cout << "H3";
            else cout << "H4";
        }
    }
}