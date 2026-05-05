#include<simplecpp>
main_program{
    char gender, course;
    int year;
    cin >> gender >> course >> year;
    if (gender =='F' && course =='B' ) {
        cout << "H1";
        }
    else if (gender == 'F' && course == 'M'){
        cout << "H2";
    }   
    else if (gender == 'M' && course =='B' && (year == 1 || year == 2)){
        cout << "H3";
    }
    else if (gender == 'M' && course == 'B' && (year==3 || year==4)){
        cout << "H4";
    }
    else if (gender == 'M' && course == 'M' ){
        cout << "H5";
    }
}