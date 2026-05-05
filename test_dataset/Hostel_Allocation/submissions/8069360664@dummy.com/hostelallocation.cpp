#include<simplecpp>
main_program {
        int year;
        char gender,course;
        cin >> gender >> course >> year;
        if(gender=='F') {
                if(course=='B') cout << "H1";
                if(course=='M') cout << "H2";
        }
        if(gender=='M') {
                if(course=='B') {
                        if(year==1 || year==2) cout << "H3";
                        if(year==3 || year==4) cout << "H4";
                }
                if(course=='M') cout << "H5";
        }
}
