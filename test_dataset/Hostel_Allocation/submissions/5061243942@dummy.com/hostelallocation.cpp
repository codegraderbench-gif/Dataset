#include<simplecpp>
main_program {
    char gender, programme;
    int course_year;
    cin>>gender >>programme;
    cin >>course_year;
    if(gender=='F') {
        if(programme=='B') {
            if(course_year>=1 && course_year<=4) {
                cout<<"H1";
            }
        }
        else if(programme=='M') {
            if(course_year>=1 && course_year<=3) {
                cout<<"H2";
            }
        }
    }
    else if(gender=='M') {
        if(programme=='B') {
            if(course_year==1 || course_year==4) {
                cout<<"H3";
            }
            else if(course_year==3 || course_year==4) {
                cout<<"H4";
            }
        }
        else if(programme=='M') {
            if(course_year>=1 && course_year<=3) {
                cout<<"H5";
            }
        }
    }

}