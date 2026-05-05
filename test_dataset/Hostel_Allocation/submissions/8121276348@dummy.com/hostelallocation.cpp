#include<simplecpp>

main_program {
        char gender, programme;
        int year;
        cin >> gender >> programme >> year;
        if (gender == 'F') {
                if (programme == 'B' && year > 0 && year < 5) cout << "H1";
                if (programme == 'M' && year > 0 && year < 4) cout << "H2";
        }
        if (gender == 'M') {
                if (programme == 'B') {
                        if (year == 1 || year == 2) cout << "H3";
                        if (year == 3 || year == 4) cout << "H4";
                }
                if (programme == 'M' && year > 0 && year < 4) cout << "H5";
        }
        cout << endl;
}
