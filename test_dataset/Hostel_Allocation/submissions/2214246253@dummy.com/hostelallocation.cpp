#include<simplecpp>

main_program{
    char gender,programme,year;
    cin >> gender >> programme >> year;
    if (gender == 'M'){
        if (programme == 'B'){
            if (year == '1' || year == '2') cout << "H3";
            else if (year == '3' || year == '4') cout << "H4";
        }
        else cout << "H5";
    }
    else if (gender == 'F'){
        if (programme == 'B') cout << "H1";
        else cout << "H2";
    }
}