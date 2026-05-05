#include<simplecpp>

struct stud {char gender, course; int year; };

int main() {
    stud a;
    cin >> a.gender >> a.course >> a.year;
    if(a.gender == 'F'){
        if(a.course == 'B'){cout << "H1";}
        if(a.course == 'M'){cout << "H2";}
    }else if(a.gender == 'M'){
        if(a.course == 'B'){
            if(a.year == 1 || a.year == 2){cout << "H3";}
            else if (a.year == 3 || a.year == 4){cout << "H4";}
        }
        if(a.course == 'M'){cout << "H5";}
    }
}