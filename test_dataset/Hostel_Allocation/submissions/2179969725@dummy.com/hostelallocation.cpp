#include <simplecpp>
main_program {
    char gender, course;
    int year;
    cin >> gender >> course >> year;
    if (gender == 'F') {
        if (course == 'B') {
            cout << "H1";
        } else {
            cout << "H2";
        }
    }
    if (gender == 'M') {
        if (course == 'B') {
            if (year == 1 || year == 2) {
                cout << "H3";
            } else {
                cout << "H4";
            }
        } else if (course == 'M') {
            cout << "H5";
        }
    }
}