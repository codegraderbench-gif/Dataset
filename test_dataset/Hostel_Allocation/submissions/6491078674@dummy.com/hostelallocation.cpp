#include <simplecpp>
main_program {
    char gender, prog;
    cin >> gender;
    cin >> prog;
    int year;
    cin >> year;
    if (gender == 'F') {
        if (prog == 'B') {cout << "H1";}
        else {cout << "H2";}
    }
    if (gender == 'M') { 
        if (prog == 'B') {
            if (year < 3) {cout << "H3";}
            else {cout << "H4";}
        }
        else {cout << "H5";}
    }


}