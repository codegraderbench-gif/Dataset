#include<simplecpp>
main_program{
    char Gender, Programme;
    int Year;
    cin >> Gender >> Programme >> Year;
    if (Gender=='F'){
        if (Programme=='B')cout << "H1";
        else cout << "H2";
    }
    else {
        if (Programme=='B') {
            if (Year == 1 || Year == 2) cout << "H3";
            else cout << "H4";
        }
        else cout << "H5";
    }
}