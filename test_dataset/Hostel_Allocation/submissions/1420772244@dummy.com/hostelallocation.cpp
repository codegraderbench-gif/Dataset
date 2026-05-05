#include <simplecpp>

main_program {
    char gender, programme, year;  // allotment using if-else conditions.
    cin >> gender >> programme >> year;
    if (gender=='F'){
        if (programme=='B') cout << "H1";
        else if (programme=='M') cout << "H2";
    }
    else if (gender=='M'){
        if (programme=='B'){
            if (year=='1'||year=='2') cout << "H3";
            else if (year=='3'||year=='4') cout << "H4";
        }
        else if (programme=='M') cout << "H5";
    }
}