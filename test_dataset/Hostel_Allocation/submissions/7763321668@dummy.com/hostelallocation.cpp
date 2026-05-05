#include <simplecpp>
main_program {
        char gender, course;
        int yr;
        cin >> gender >> course >> yr;
        if (gender=='F') {
                if (course=='B') {cout << "H1";}
                else if (course=='M')  {cout << "H2";}}
        else if (gender=='M') {
                if (course=='B') {
                        if (yr==1||yr==2) { cout << "H3";}
                        else if (yr==3||yr==4) {cout << "H4";};}
                else if (course=='M') { cout<< "H5";} };}
