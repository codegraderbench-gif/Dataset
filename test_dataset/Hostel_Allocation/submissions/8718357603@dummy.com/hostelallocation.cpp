#include <simplecpp>
main_program{
        char gender, degree;
        int year;
        cin >> gender >> degree >> year;
        if (gender == 'F'){
                if(degree == 'B') cout << "H1";
                else if(degree == 'M') cout << "H2";
        }
        else if(gender == 'M'){
                if(degree == 'B'){
                        if(year == 1 || year == 2) cout << "H3";
                        else if(year == 3 || year == 4) cout << "H4";
                }
                else if(degree == 'M') cout << "H5";
        }
        cout << endl;
}