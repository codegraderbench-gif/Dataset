#include<simplecpp>
main_program{
    char gender,programme;
    int year;
    cin >> gender >> programme >> year;
    if(gender == 'F'){
        if(programme == 'B') cout << "H1";
        else cout << "H2";
    }
    else {
        if(programme == 'B'){
            if(year == 1 || year == 2) cout << "H3";
            else cout << "H4";
        }
        else cout << "H5";
    }
}