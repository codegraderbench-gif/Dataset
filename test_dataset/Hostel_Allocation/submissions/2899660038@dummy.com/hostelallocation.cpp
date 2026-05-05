#include <simplecpp>
main_program {

    char gender, programme;
    cin >> gender >> programme;
    int courseYear;
    cin >> courseYear;

    if (gender == 'F') {
        if (programme == 'B') cout << "H1";
        if (programme == 'M') cout << "H2";
    }
    if (gender == 'M') {
        if (programme == 'B') {
            if (courseYear == 1 || courseYear == 2) cout << "H3";
            if (courseYear == 3 || courseYear == 4) cout << "H4";
        }
        if (programme == 'M' && courseYear >= 1 && courseYear <= 3) cout << "H5"; 
    }
}